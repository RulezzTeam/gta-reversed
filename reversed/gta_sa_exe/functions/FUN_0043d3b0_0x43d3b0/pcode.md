_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0043d3b0`

> **Function:** `FUN_0043d3b0` | **Entry:** `0x43d3b0` | **Total ops:** 932

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01561270` | `0x441560` | — | [method.md](../thunk_FUN_01561270_0x441560/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `thunk_FUN_0156aa30` | `0x4428b0` | — | [method.md](../thunk_FUN_0156aa30_0x4428b0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f0250` | `0x5f0250` | — | [method.md](../FUN_005f0250_0x5f0250/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_0060b460` | `0x60b460` | — | [method.md](../FUN_0060b460_0x60b460/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d3b4` | **CALL** | `` | `(ram, 0x441560, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x43d3b4` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x43d3b4` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x43d3b4` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43d3b4` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43d3b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x43d3c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x43d3c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x43d3c8` | **CBRANCH** | `` | `(ram, 0x43d3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x43d3c8` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x43d3ca` | **COPY** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x43d3cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 25 | `0x43d3cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x43d3cc` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43d3cc` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43d3cc` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x43d3cc` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x43d3cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x43d3d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x43d3d3` | **CBRANCH** | `` | `(ram, 0x43d3ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x43d3d7` | **COPY** | `(ram, 0x96a704, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x43d3e0` | **CALL** | `` | `(ram, 0x4428b0, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x43d3e0` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43d3e0` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43d3e0` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43d3e0` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43d3e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x43d3e8` | **BRANCH** | `` | `(ram, 0x43d3f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x43d3ea` | **COPY** | `(ram, 0x96a704, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x43d3f3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x43d3f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x43d400` | **COPY** | `(ram, 0x96a6fc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x43d413` | **COPY** | `(ram, 0x96a6f8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x43d41d` | **COPY** | `(ram, 0x96a6f0, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x43d42d` | **COPY** | `(ram, 0x96a700, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x43d433` | **COPY** | `(ram, 0x96a6f4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x43d438` | **COPY** | `(ram, 0x96a6d0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x43d43e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000022a, 4)` | Direct function call |
| 87 | `0x43d43e` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43d43e` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x43d43e` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43d43e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43d43e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43d43e` | **COPY** | `(unique, 0x1000022a, 4)` | `(const, 0x859528, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x43d443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6d0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x43d449` | **CBRANCH** | `` | `(ram, 0x43d45e, 1), (unique, 0x10000247, 1)` | Conditional branch based on boolean condition |
| 108 | `0x43d449` | **CAST** | `(unique, 0x10000247, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x43d44b` | **COPY** | `(ram, 0x96a6d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x43d45c` | **BRANCH** | `` | `(ram, 0x43d465, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x43d465` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x43d465` | **SUBPIECE** | `(stack, 0x20, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 113 | `0x43d473` | **COPY** | `(ram, 0x969a4a, 1)` | `(stack, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x43d478` | **COPY** | `(ram, 0x969a49, 1)` | `(stack, 0x24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x43d482` | **COPY** | `(ram, 0x96a6e0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x43d48f` | **INT_SDIV** | `(unique, 0x10000219, 4)` | `(stack, 0x4, 4), (const, 0x3e8, 4)` | Signed integer division |
| | | | | | |
| 117 | `0x43d49c` | **COPY** | `(ram, 0x96a6e8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x43d4a8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 119 | `0x43d4a8` | **CBRANCH** | `` | `(ram, 0x43d690, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x43d4b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 121 | `0x43d4b0` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(register, 0x206, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x43d4b0` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43d4b0` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(unique, 0x10000219, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43d4b0` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43d4b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x43d4b5` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 140 | `0x43d4b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x43d4b5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 142 | `0x43d4b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x43d4bc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x43d4bf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 145 | `0x43d4bf` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 146 | `0x43d4bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x43d4bf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x43d4c9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x43d4d6` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 150 | `0x43d4d6` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43d4d6` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43d4d6` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(unique, 0x17200, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x43d4d6` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43d4d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43d4d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000023b, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43d4d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43d4d6` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x43d4e0` | **CALL** | `` | `(ram, 0x5f0250, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 172 | `0x43d4e0` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43d4e0` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43d4e0` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x43d4e0` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43d4e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x43d4e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| 191 | `0x43d4e8` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43d4e8` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43d4e8` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x43d4e8` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x43d4e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x43d4ed` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 210 | `0x43d4ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x43d4ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x43d4f2` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x43d4f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 214 | `0x43d4f5` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x43d4f5` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x43d4f5` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x43d4f5` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x43d4f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x43d4fa` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x5a0, 4)` | Integer addition |
| 233 | `0x43d4fa` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 234 | `0x43d4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 235 | `0x43d4fa` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x43d511` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| 237 | `0x43d511` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43d511` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43d511` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(unique, 0x17200, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x43d511` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x43d511` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x43d511` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x43d511` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x43d516` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x43d516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x43d516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x43d51b` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 259 | `0x43d51e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 260 | `0x43d51e` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x43d51e` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x43d51e` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x43d51e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x43d51e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x43d523` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x5ac, 4)` | Integer addition |
| 279 | `0x43d523` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 280 | `0x43d523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 281 | `0x43d523` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x43d537` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x43d539` | **CBRANCH** | `` | `(ram, 0x43d555, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x43d53e` | **CALL** | `` | `(ram, 0x743c60, 8), (ram, 0x96a6d8, 4), (const, 0x1, 4)` | Direct function call |
| 285 | `0x43d53e` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43d53e` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43d53e` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x43d53e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x43d53e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x43d550` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 304 | `0x43d550` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x43d550` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x43d550` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x43d550` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x43d550` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x43d550` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x43d550` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x43d555` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(unique, 0x17200, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (ram, 0x96a6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (ram, 0x96a6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (ram, 0x96a6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (ram, 0x96a6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x43d555` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x43d555` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x43d557` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (ram, 0x96a6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (ram, 0x96a6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (ram, 0x96a6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (ram, 0x96a6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x43d557` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x43d557` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x43d558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (register, 0x1c, 4)` | Direct function call |
| 361 | `0x43d558` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x43d558` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x43d558` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43d558` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43d558` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43d558` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x43d558` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x43d560` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x43d562` | **CBRANCH** | `` | `(ram, 0x43d59e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x43d564` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x43d566` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x7530, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x43d56d` | **CALL** | `` | `(ram, 0x56e210, 8), (register, 0x1c, 4), (register, 0x18,...` | Direct function call |
| 384 | `0x43d56d` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x43d56d` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x43d56d` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x43d56d` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x43d56d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43d56d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000237, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43d56d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43d56d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x43d56d` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x43d577` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 407 | `0x43d577` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43d577` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x43d577` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43d577` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x43d577` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43d577` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x43d577` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x43d57e` | **CALL** | `` | `(ram, 0x56e210, 8), (register, 0x1c, 4), (register, 0x18, 4)` | Direct function call |
| 426 | `0x43d57e` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x43d57e` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x43d57e` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x43d57e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x43d57e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x43d57e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000023f, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x43d57e` | **COPY** | `(unique, 0x1000023f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x43d588` | **CALL** | `` | `(ram, 0x5e6280, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 447 | `0x43d588` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x43d588` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x43d588` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x43d588` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x43d588` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x43d588` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x43d588` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x43d58f` | **CALL** | `` | `(ram, 0x56e210, 8), (register, 0x1c, 4), (register, 0x18, 4)` | Direct function call |
| 466 | `0x43d58f` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x43d58f` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x43d58f` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x43d58f` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x43d58f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x43d58f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000243, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x43d58f` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x43d599` | **CALL** | `` | `(ram, 0x60b460, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 487 | `0x43d599` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x43d599` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x43d599` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x43d599` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x43d599` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x43d599` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x43d599` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x43d59e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 506 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (ram, 0x96a6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (ram, 0x96a6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (ram, 0x96a6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (ram, 0x96a6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x43d59e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 524 | `0x43d5a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 525 | `0x43d5a2` | **CBRANCH** | `` | `(ram, 0x43d557, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x43d5a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 527 | `0x43d5a8` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x43d5a8` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x43d5a8` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x43d5a8` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x43d5a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x43d5b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x43d5b2` | **CBRANCH** | `` | `(ram, 0x43d690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x43d5ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 548 | `0x43d5ba` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x43d5ba` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x43d5ba` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x43d5ba` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x43d5ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x43d5bf` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 567 | `0x43d5bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 568 | `0x43d5bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x43d5c5` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 570 | `0x43d5c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x43d5c5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 572 | `0x43d5c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x43d5cf` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 574 | `0x43d5cf` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x43d5cf` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x43d5cf` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x43d5cf` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x43d5cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x43d5cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x43d5d9` | **CALL** | `` | `(ram, 0x5e61f0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 594 | `0x43d5d9` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x43d5d9` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x43d5d9` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x43d5d9` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x43d5d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x43d5e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 613 | `0x43d5e0` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x43d5e0` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x43d5e0` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x43d5e0` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x43d5e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x43d5e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 632 | `0x43d5e9` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x43d5e9` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x43d5e9` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x43d5e9` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x43d5e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x43d5ee` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 651 | `0x43d5ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 652 | `0x43d5ee` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 653 | `0x43d5ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x43d5f5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 655 | `0x43d5f8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 656 | `0x43d5f8` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 657 | `0x43d5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 658 | `0x43d5f8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x43d602` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 660 | `0x43d602` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x43d602` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x43d602` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x43d602` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x43d602` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x43d602` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x43d602` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x43d607` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 679 | `0x43d607` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x43d607` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 681 | `0x43d607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x43d60b` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 683 | `0x43d60b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 684 | `0x43d60b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 685 | `0x43d60b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x43d612` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 687 | `0x43d615` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 688 | `0x43d615` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 689 | `0x43d615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 690 | `0x43d615` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x43d623` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 692 | `0x43d623` | **CBRANCH** | `` | `(ram, 0x43d640, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x43d625` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 694 | `0x43d625` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x43d625` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x43d625` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x43d625` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x43d625` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x43d625` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x43d625` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x43d62a` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 713 | `0x43d62a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 714 | `0x43d62a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 715 | `0x43d62a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x43d634` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 717 | `0x43d637` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5ac, 4)` | Integer addition |
| 718 | `0x43d637` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 719 | `0x43d637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 720 | `0x43d637` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x43d63e` | **BRANCH** | `` | `(ram, 0x43d665, 1)` | Unconditional jump to target address |
| | | | | | |
| 722 | `0x43d640` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 723 | `0x43d640` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x43d640` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x43d640` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x43d640` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x43d640` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x43d640` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x43d640` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x43d645` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 742 | `0x43d645` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 743 | `0x43d645` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 744 | `0x43d645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x43d64c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 746 | `0x43d64f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 747 | `0x43d64f` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 748 | `0x43d64f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 749 | `0x43d64f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x43d659` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 751 | `0x43d659` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x43d659` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x43d659` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x43d659` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x43d659` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x43d659` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x43d659` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x43d65e` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 770 | `0x43d65e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x43d65e` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 772 | `0x43d65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x43d665` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (ram, 0x969a48, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (ram, 0x969a49, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (ram, 0x969a4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (ram, 0x96a6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (ram, 0x96a6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (ram, 0x96a6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (ram, 0x96a6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (ram, 0x96a6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (ram, 0x96a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (ram, 0x96a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (ram, 0x96a6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (ram, 0x96a6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (ram, 0x96a6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (ram, 0x96a6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (ram, 0x96a700, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x43d665` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x43d665` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 792 | `0x43d667` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 793 | `0x43d667` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x43d667` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x43d667` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x43d667` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x43d667` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x43d667` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x43d667` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x43d66c` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 812 | `0x43d66c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 813 | `0x43d66c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 814 | `0x43d66c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x43d673` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 816 | `0x43d678` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 817 | `0x43d678` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 818 | `0x43d678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x18, 4)` | Store value to memory address |
| 819 | `0x43d678` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x43d678` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x43d678` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x43d678` | **INDIRECT** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x43d678` | **INDIRECT** | `(ram, 0x96a700, 4)` | `(ram, 0x96a700, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x43d678` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x43d678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x43d678` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x43d67f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 839 | `0x43d67f` | **INDIRECT** | `(ram, 0x969a48, 1)` | `(ram, 0x969a48, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x43d67f` | **INDIRECT** | `(ram, 0x969a49, 1)` | `(ram, 0x969a49, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x43d67f` | **INDIRECT** | `(ram, 0x969a4a, 1)` | `(ram, 0x969a4a, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6d0, 4)` | `(ram, 0x96a6d0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6d4, 4)` | `(ram, 0x96a6d4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6d8, 4)` | `(ram, 0x96a6d8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6dc, 4)` | `(ram, 0x96a6dc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6e0, 4)` | `(ram, 0x96a6e0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6e4, 4)` | `(ram, 0x96a6e4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6e8, 4)` | `(ram, 0x96a6e8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x43d67f` | **INDIRECT** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)