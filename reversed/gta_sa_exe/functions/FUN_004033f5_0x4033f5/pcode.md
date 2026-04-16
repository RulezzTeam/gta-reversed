# P-code Listing: `FUN_004033f5`

> **Function:** `FUN_004033f5` | **Entry:** `0x4033f5` | **Total ops:** 593

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e573, 4)` | — | — | Yes |
| `GetModuleHandleA` | `0x81e406` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_GetModuleHandleA_0x81e406/method.md) | No |
| `LoadLibraryA` | `0x81e412` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_LoadLibraryA_0x81e412/method.md) | No |
| `thunk_FUN_0156bbfb` | `0x401fbb` | — | [method.md](../thunk_FUN_0156bbfb_0x401fbb/method.md) | No |
| `?` | `(ram, 0xc9e61b, 4)` | — | — | Yes |
| `GetProcAddress` | `0x81e40c` | KERNEL32.DLL | [method.md](../KERNEL32.DLL_GetProcAddress_0x81e40c/method.md) | No |
| `?` | `(ram, 0xc9e5cf, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e1e2, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e3c7, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e93e, 4)` | — | — | Yes |
| `FUN_004024c0` | `0x4024c0` | — | [method.md](../FUN_004024c0_0x4024c0/method.md) | No |
| `FUN_00403b03` | `0x403b03` | — | [method.md](../FUN_00403b03_0x403b03/method.md) | No |
| `?` | `(ram, 0xc9e9c7, 4)` | — | — | Yes |
| `?` | `(ram, 0xc9e58f, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef FARPROC FARPROC * | typedef FARPROC FARPROC | — |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4033fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e9ae, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4033ff` | **CBRANCH** | `` | `(ram, 0x403413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x403408` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e573, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x403408` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x403408` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x403408` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x403408` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x403408` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x403408` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x403408` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x403408` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x403408` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x403408` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x403408` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x403408` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x403408` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x403408` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x403408` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x403408` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x403408` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x403408` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x403408` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x403413` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x403419` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9e9ae, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 42 | `0x403419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e9ae, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x40341c` | **CBRANCH** | `` | `(ram, 0x4035de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x403429` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e406, 8), (unique, 0x100001d7, 4)` | Direct function call |
| 45 | `0x403429` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x403429` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x403429` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x403429` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x403429` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x403429` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x403429` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x403429` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x403429` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x403429` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x403429` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x403429` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x403429` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x403429` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x403429` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x403429` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x403429` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x403429` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x403429` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x403429` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0xc9e3e3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x40343d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e406, 8), (unique, 0x100001db, 4)` | Direct function call |
| 66 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(register, 0x0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x40343d` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x40343d` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4), (const, 0xc9e3f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x403442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x403445` | **CBRANCH** | `` | `(ram, 0x403453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x40344e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e412, 8), (unique, 0x100001df, 4)` | Direct function call |
| 89 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40344e` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40344e` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0xc9e3f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x403453` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x403453` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x403462` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e406, 8), (unique, 0x100001e3, 4)` | Direct function call |
| 129 | `0x403462` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x403462` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x403462` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x403462` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x403462` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x403462` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x403462` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(unique, 0x10000207, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x403462` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x403462` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x403462` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x403462` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x403462` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x403462` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x403462` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x403462` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x403462` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x403462` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x403462` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x403462` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x403462` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0xc9e3fb, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x403462` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x403467` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x40346a` | **CBRANCH** | `` | `(ram, 0x403478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x403473` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e412, 8), (unique, 0x100001e7, 4)` | Direct function call |
| 153 | `0x403473` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x403473` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x403473` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x403473` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x403473` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x403473` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x403473` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x403473` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x403473` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x403473` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x403473` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x403473` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x403473` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x403473` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x403473` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x403473` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x403473` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x403473` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x403473` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x403473` | **PTRSUB** | `(unique, 0x100001e7, 4)` | `(const, 0x0, 4), (const, 0xc9e3fb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x403478` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x403478` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x403480` | **CALL** | `` | `(ram, 0x401fbb, 8)` | Direct function call |
| 193 | `0x403480` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x403480` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x403480` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x403480` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x403480` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x403480` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x403480` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x403480` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(unique, 0x1000020b, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x403480` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x403480` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x403480` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x403480` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x403480` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x403480` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x403480` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x403480` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x403480` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x403480` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x403480` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x403480` | **COPY** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x40348b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e573, 4)` | Indirect (virtual/computed) function call |
| 214 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40348b` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x40349b` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x4034a8` | **CALLIND** | `` | `(ram, 0xc9e61b, 4), (unique, 0x100001c7, 4)` | Indirect (virtual/computed) function call |
| 235 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(register, 0x0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4034a8` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4034a8` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0xc9e1fb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x4034b9` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e20b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x4034bb` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xc9e20b, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 257 | `0x4034bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e20b, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x4034be` | **CBRANCH** | `` | `(ram, 0x4035d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x4034c4` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9e20b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x4034c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e20b, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x4034c7` | **CBRANCH** | `` | `(ram, 0x4035d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4034dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (ram, 0xc9e408, 4), (unique, 0x100001...` | Direct function call |
| 263 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4034dd` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4034dd` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0xc9e3cb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x4034e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x4034e5` | **CBRANCH** | `` | `(ram, 0x4034f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x4034ed` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4034f3` | **BRANCH** | `` | `(ram, 0x4035bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x403510` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x81e40c, 8), (ram, 0xc9e408, 4), (unique, 0x100001...` | Direct function call |
| 288 | `0x403510` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x403510` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x403510` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x403510` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x403510` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(unique, 0x10000203, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x403510` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x403510` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x403510` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x403510` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x403510` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x403510` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x403510` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x403510` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x403510` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x403510` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x403510` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x403510` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x403510` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x403510` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x403510` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0xc9e3d6, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x403510` | **COPY** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x403537` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e5cf, 4), (unique, 0x100001eb, 4), (unique, 0x1...` | Indirect (virtual/computed) function call |
| 310 | `0x403537` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x403537` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x403537` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x403537` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(register, 0x0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x403537` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x403537` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x403537` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x403537` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x403537` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x403537` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x403537` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x403537` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x403537` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x403537` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x403537` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x403537` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x403537` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x403537` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x403537` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x403537` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0xc9e333, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x403537` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0xc9e41c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x403539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x40353c` | **CBRANCH** | `` | `(ram, 0x40354c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x403544` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x40354a` | **BRANCH** | `` | `(ram, 0x4035bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x403552` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x403560` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 337 | `0x403560` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x403560` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x403560` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x403560` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x403560` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x403560` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x403560` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x403560` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x403560` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x403560` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x403560` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x403560` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x403560` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x403560` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x403560` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x403560` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x403560` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x403560` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x403560` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x40358f` | **CALLIND** | `` | `(ram, 0xc9e3c7, 4), (register, 0x0, 4), (unique, 0x100001...` | Indirect (virtual/computed) function call |
| 357 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(register, 0x0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x40358f` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x40358f` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0xc9e41c, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x40358f` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0xc9e93e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x4035a2` | **CALLIND** | `` | `(ram, 0xc9e93e, 4), (unique, 0x100001f3, 4), (const, 0x2,...` | Indirect (virtual/computed) function call |
| 379 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4035a2` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4035a2` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0xc9e5c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x4035aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9e5c4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x4035ae` | **CBRANCH** | `` | `(ram, 0x4035bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x4035b6` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x4035bc` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 403 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4), (ram, 0xc9e408, 4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4), (ram, 0xc9e410, 4...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4), (ram, 0xc9e418, 4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4), (ram, 0xc9e573, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4035bc` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x4035c9` | **COPY** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e9ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x4035d1` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x4035d9` | **CALL** | `` | `(ram, 0x4024c0, 8)` | Direct function call |
| 424 | `0x4035d9` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4035d9` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4), (ram, 0xc9e410, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4035d9` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4035d9` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x4035de` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4035de` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x4035df` | **CALL** | `` | `(ram, 0x403b03, 8)` | Direct function call |
| 485 | `0x4035df` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4035df` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4035df` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x4035e4` | **CBRANCH** | `` | `(ram, 0x4035ef, 1), (unique, 0x100001c5, 1)` | Conditional branch based on boolean condition |
| 507 | `0x4035e4` | **BOOL_NEGATE** | `(unique, 0x100001c5, 1)` | `(unique, 0x1000020f, 1)` | Boolean NOT (logical negation) |
| 508 | `0x4035e4` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 509 | `0x4035e4` | **CAST** | `(unique, 0x1000020f, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x4035ec` | **CALLIND** | `` | `(ram, 0xc9e9c7, 4)` | Indirect (virtual/computed) function call |
| 511 | `0x4035ec` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4035ec` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4035ec` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x4035ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (ram, 0xc9e1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (ram, 0xc9e1fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (ram, 0xc9e20b, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (ram, 0xc9e3c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (ram, 0xc9e3c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (ram, 0xc9e408, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (ram, 0xc9e40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (ram, 0xc9e410, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (ram, 0xc9e418, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (ram, 0xc9e573, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (ram, 0xc9e58f, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (ram, 0xc9e5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (ram, 0xc9e5cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (ram, 0xc9e61b, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (ram, 0xc9e8e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (ram, 0xc9e93e, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (ram, 0xc9e9a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (ram, 0xc9e9ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4035ef` | **MULTIEQUAL** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (ram, 0xc9e9c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x4035fe` | **CALLIND** | `` | `(ram, 0xc9e58f, 4), (ram, 0xc9e9a2, 4)` | Indirect (virtual/computed) function call |
| 553 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4035fe` | **INDIRECT** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x403601` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 573 | `0x403601` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0xc, 4), (register, 0x4, 4)` | Concatenate two values into a larger one |
| 574 | `0x403601` | **COPY** | `(ram, 0xc9e1e2, 4)` | `(ram, 0xc9e1e2, 4)` | Direct copy/assignment of a value |
| 575 | `0x403601` | **COPY** | `(ram, 0xc9e1fb, 4)` | `(ram, 0xc9e1fb, 4)` | Direct copy/assignment of a value |
| 576 | `0x403601` | **COPY** | `(ram, 0xc9e20b, 4)` | `(ram, 0xc9e20b, 4)` | Direct copy/assignment of a value |
| 577 | `0x403601` | **COPY** | `(ram, 0xc9e3c3, 4)` | `(ram, 0xc9e3c3, 4)` | Direct copy/assignment of a value |
| 578 | `0x403601` | **COPY** | `(ram, 0xc9e3c7, 4)` | `(ram, 0xc9e3c7, 4)` | Direct copy/assignment of a value |
| 579 | `0x403601` | **COPY** | `(ram, 0xc9e408, 4)` | `(ram, 0xc9e408, 4)` | Direct copy/assignment of a value |
| 580 | `0x403601` | **COPY** | `(ram, 0xc9e40c, 4)` | `(ram, 0xc9e40c, 4)` | Direct copy/assignment of a value |
| 581 | `0x403601` | **COPY** | `(ram, 0xc9e410, 4)` | `(ram, 0xc9e410, 4)` | Direct copy/assignment of a value |
| 582 | `0x403601` | **COPY** | `(ram, 0xc9e418, 4)` | `(ram, 0xc9e418, 4)` | Direct copy/assignment of a value |
| 583 | `0x403601` | **COPY** | `(ram, 0xc9e573, 4)` | `(ram, 0xc9e573, 4)` | Direct copy/assignment of a value |
| 584 | `0x403601` | **COPY** | `(ram, 0xc9e58f, 4)` | `(ram, 0xc9e58f, 4)` | Direct copy/assignment of a value |
| 585 | `0x403601` | **COPY** | `(ram, 0xc9e5c4, 2)` | `(ram, 0xc9e5c4, 2)` | Direct copy/assignment of a value |
| 586 | `0x403601` | **COPY** | `(ram, 0xc9e5cf, 4)` | `(ram, 0xc9e5cf, 4)` | Direct copy/assignment of a value |
| 587 | `0x403601` | **COPY** | `(ram, 0xc9e61b, 4)` | `(ram, 0xc9e61b, 4)` | Direct copy/assignment of a value |
| 588 | `0x403601` | **COPY** | `(ram, 0xc9e8e2, 4)` | `(ram, 0xc9e8e2, 4)` | Direct copy/assignment of a value |
| 589 | `0x403601` | **COPY** | `(ram, 0xc9e93e, 4)` | `(ram, 0xc9e93e, 4)` | Direct copy/assignment of a value |
| 590 | `0x403601` | **COPY** | `(ram, 0xc9e9a2, 4)` | `(ram, 0xc9e9a2, 4)` | Direct copy/assignment of a value |
| 591 | `0x403601` | **COPY** | `(ram, 0xc9e9ae, 4)` | `(ram, 0xc9e9ae, 4)` | Direct copy/assignment of a value |
| 592 | `0x403601` | **COPY** | `(ram, 0xc9e9c7, 4)` | `(ram, 0xc9e9c7, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |