# P-code Listing: `thunk_FUN_0156d320`

> **Function:** `thunk_FUN_0156d320` | **Entry:** `0x4600f0` | **Total ops:** 761

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00721d30` | `0x721d30` | — | [method.md](../FUN_00721d30_0x721d30/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_005a1980` | `0x5a1980` | — | [method.md](../FUN_005a1980_0x5a1980/method.md) | No |
| `thunk_FUN_015689d0` | `0x45f180` | — | [method.md](../thunk_FUN_015689d0_0x45f180/method.md) | No |
| `thunk_FUN_0156b3a0` | `0x45ef20` | — | [method.md](../thunk_FUN_0156b3a0_0x45ef20/method.md) | No |
| `FUN_0045efa0` | `0x45efa0` | — | [method.md](../FUN_0045efa0_0x45efa0/method.md) | No |
| `FUN_0045d390` | `0x45d390` | — | [method.md](../FUN_0045d390_0x45d390/method.md) | No |
| `FUN_00720590` | `0x720590` | — | [method.md](../FUN_00720590_0x720590/method.md) | No |
| `thunk_FUN_0156a8c0` | `0x45d4b0` | — | [method.md](../thunk_FUN_0156a8c0_0x45d4b0/method.md) | No |
| `FUN_0045d540` | `0x45d540` | — | [method.md](../FUN_0045d540_0x45d540/method.md) | No |
| `thunk_FUN_0156f180` | `0x45d6c0` | — | [method.md](../thunk_FUN_0156f180_0x45d6c0/method.md) | No |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `thunk_FUN_015678d0` | `0x411e30` | — | [method.md](../thunk_FUN_015678d0_0x411e30/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `FUN_00742c80` | `0x742c80` | — | [method.md](../FUN_00742c80_0x742c80/method.md) | No |
| `FUN_00736840` | `0x736840` | — | [method.md](../FUN_00736840_0x736840/method.md) | No |
| `FUN_00717820` | `0x717820` | — | [method.md](../FUN_00717820_0x717820/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_00539d10` | `0x539d10` | — | [method.md](../FUN_00539d10_0x539d10/method.md) | No |
| `FUN_0050b930` | `0x50b930` | — | [method.md](../FUN_0050b930_0x50b930/method.md) | No |
| `FUN_006ff410` | `0x6ff410` | — | [method.md](../FUN_006ff410_0x6ff410/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d32b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156d32d` | **CBRANCH** | `` | `(ram, 0x156d5ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156d333` | **CALL** | `` | `(ram, 0x721d30, 8)` | Direct function call |
| 3 | `0x156d333` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156d333` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156d333` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156d333` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x156d333` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x156d333` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156d333` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156d333` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156d333` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156d333` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156d333` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156d333` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156d333` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156d333` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156d333` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156d333` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x156d344` | **COPY** | `(ram, 0x97fb30, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156d350` | **COPY** | `(ram, 0xa43088, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156d357` | **COPY** | `(ram, 0x97fb2c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x156d35d` | **COPY** | `(ram, 0x97fb28, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156d363` | **COPY** | `(ram, 0x97fb24, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156d368` | **COPY** | `(ram, 0x97fae1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156d36e` | **COPY** | `(ram, 0x97fae0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x156d375` | **COPY** | `(ram, 0x97fad0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156d37b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 34 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156d37b` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156d37b` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x156d37b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156d37b` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156d37b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156d37b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156d37b` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156d37b` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x156d383` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x156d385` | **CBRANCH** | `` | `(ram, 0x156d3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x156d3a2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 59 | `0x156d3a2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 60 | `0x156d3ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x156d3ad` | **COPY** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1)` | Direct copy/assignment of a value |
| 62 | `0x156d3ad` | **COPY** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4)` | Direct copy/assignment of a value |
| 63 | `0x156d3ad` | **COPY** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4)` | Direct copy/assignment of a value |
| 64 | `0x156d3ad` | **COPY** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4)` | Direct copy/assignment of a value |
| 65 | `0x156d3ad` | **COPY** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4)` | Direct copy/assignment of a value |
| 66 | `0x156d3ad` | **COPY** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1)` | Direct copy/assignment of a value |
| 67 | `0x156d3ad` | **COPY** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4)` | Direct copy/assignment of a value |
| 68 | `0x156d3ad` | **COPY** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1)` | Direct copy/assignment of a value |
| 69 | `0x156d3ad` | **COPY** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1)` | Direct copy/assignment of a value |
| 70 | `0x156d3ad` | **COPY** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4)` | Direct copy/assignment of a value |
| 71 | `0x156d3ad` | **COPY** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4)` | Direct copy/assignment of a value |
| 72 | `0x156d3ad` | **COPY** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4)` | Direct copy/assignment of a value |
| 73 | `0x156d3ad` | **COPY** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1)` | Direct copy/assignment of a value |
| 74 | `0x156d3ad` | **COPY** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4)` | Direct copy/assignment of a value |
| 75 | `0x156d3ad` | **COPY** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4)` | Direct copy/assignment of a value |
| 76 | `0x156d3ad` | **COPY** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1)` | Direct copy/assignment of a value |
| 77 | `0x156d3ad` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 78 | `0x156d3ad` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 79 | `0x156d3ad` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 80 | `0x156d3ad` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 81 | `0x156d3ad` | **COPY** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4)` | Direct copy/assignment of a value |
| 82 | `0x156d3ad` | **COPY** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x156d3c5` | **COPY** | `(ram, 0x97fabc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x156d3d1` | **COPY** | `(ram, 0x97fab8, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x156d3d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x156d3dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x156d3dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x156d3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 89 | `0x156d3dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x156d3dd` | **PTRSUB** | `(unique, 0x1000022a, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x156d3e3` | **CBRANCH** | `` | `(ram, 0x156d3eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x156d3e5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x156d3e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 94 | `0x156d3e9` | **CBRANCH** | `` | `(ram, 0x156d3dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x156d3eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x156d3eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x156d3ec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 98 | `0x156d3ec` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000246, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x156d3ec` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x156d3f1` | **CBRANCH** | `` | `(ram, 0x156d3f8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x156d3f3` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 102 | `0x156d3f4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x156d3f7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x156d3f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x156d3f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x156d3f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x156d3f8` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x156d3fe` | **INT_NOTEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000223, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x156d400` | **CBRANCH** | `` | `(ram, 0x156d41e, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 110 | `0x156d400` | **MULTIEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x156d400` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x156d402` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000223, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x156d405` | **CBRANCH** | `` | `(ram, 0x156d41e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x156d407` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000225, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x156d408` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 116 | `0x156d408` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x156d408` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x156d40d` | **CBRANCH** | `` | `(ram, 0x156d414, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x156d40f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 120 | `0x156d410` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 121 | `0x156d413` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x156d414` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x156d414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x156d414` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x156d414` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x156d41e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 127 | `0x156d423` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000225, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x156d426` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 129 | `0x156d431` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000236, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x156d431` | **PTRSUB** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x156d469` | **COPY** | `(ram, 0x97fb64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x156d472` | **CALL** | `` | `(ram, 0x5a1980, 8), (const, 0x0, 4)` | Direct function call |
| 133 | `0x156d472` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x156d472` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x156d472` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x156d472` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x156d472` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x156d472` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x156d472` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x156d472` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x156d472` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(register, 0x0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x156d472` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(register, 0x0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x156d472` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x156d472` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x156d472` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x156d472` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x156d472` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x156d472` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x156d47a` | **CALL** | `` | `(ram, 0x45f180, 8)` | Direct function call |
| 156 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x156d47a` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x156d47a` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x156d47a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x156d47a` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x156d47a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x156d47a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x156d47a` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x156d47a` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x156d47f` | **CALL** | `` | `(ram, 0x45ef20, 8)` | Direct function call |
| 179 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156d47f` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156d47f` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156d47f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156d47f` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156d47f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156d47f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156d47f` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156d47f` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x156d484` | **CALL** | `` | `(ram, 0x45efa0, 8)` | Direct function call |
| 202 | `0x156d484` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x156d484` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x156d484` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x156d484` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x156d484` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x156d484` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156d484` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156d484` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156d484` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x156d484` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x156d484` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x156d484` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x156d484` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x156d484` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x156d484` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x156d484` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x156d489` | **CALL** | `` | `(ram, 0x45d390, 8)` | Direct function call |
| 225 | `0x156d489` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x156d489` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x156d489` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x156d489` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x156d489` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x156d489` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x156d489` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x156d489` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x156d489` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x156d489` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x156d489` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x156d489` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x156d489` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x156d489` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x156d489` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x156d489` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x156d48e` | **CALL** | `` | `(ram, 0x720590, 8)` | Direct function call |
| 248 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x156d48e` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x156d48e` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x156d48e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x156d48e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x156d48e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x156d48e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x156d48e` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x156d48e` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x156d493` | **CALL** | `` | `(ram, 0x45d4b0, 8)` | Direct function call |
| 271 | `0x156d493` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x156d493` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x156d493` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x156d493` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x156d493` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x156d493` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x156d493` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x156d493` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x156d493` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x156d493` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x156d493` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x156d493` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x156d493` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x156d493` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x156d493` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x156d493` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x156d498` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x45d540, 8)` | Direct function call |
| 294 | `0x156d498` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x156d498` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x156d498` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x156d498` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x156d498` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x156d498` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x156d498` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x156d498` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x156d498` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x156d498` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x156d498` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x156d498` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x156d498` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x156d498` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x156d498` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x156d498` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x156d4a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x156d4a6` | **CBRANCH** | `` | `(ram, 0x156d52f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x156d4b3` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(ram, 0x1560594, 4), (const, 0xe8c1f03f, 4)` | Integer addition |
| 319 | `0x156d4b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x156d4b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x156d4bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x156d4be` | **COPY** | `(ram, 0x97facc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x156d4c5` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 324 | `0x156d4c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x156d4c8` | **CBRANCH** | `` | `(ram, 0x156d4cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x156d4ca` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x156d4cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 328 | `0x156d4cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x156d4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x156d4d9` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 331 | `0x156d4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x156d4dc` | **CBRANCH** | `` | `(ram, 0x156d4e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x156d4de` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x156d4e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x156d4e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x156d4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x156d4e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x156d4ee` | **CBRANCH** | `` | `(ram, 0x156d4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x156d4f0` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 340 | `0x156d4f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x156d4f3` | **BRANCH** | `` | `(ram, 0x156d4fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 342 | `0x156d4f5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x156d4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x156d4fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x156d4fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x156d507` | **CALL** | `` | `(ram, 0x45d6c0, 8)` | Direct function call |
| 347 | `0x156d507` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x156d507` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x156d507` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x156d507` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x156d507` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x156d507` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x156d507` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x156d507` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x156d507` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x156d507` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x156d507` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x156d507` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x156d507` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x156d507` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(register, 0x0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x156d507` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x156d507` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x156d511` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8)` | Direct function call |
| 370 | `0x156d511` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x156d511` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x156d511` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x156d511` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x156d511` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x156d511` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x156d511` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x156d511` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x156d511` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x156d511` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x156d511` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x156d511` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x156d511` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x156d511` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x156d511` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x156d511` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x156d51b` | **CALL** | `` | `(ram, 0x411e30, 8)` | Direct function call |
| 393 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x156d51b` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x156d51b` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x156d51b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x156d51b` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(register, 0x0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x156d51b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x156d51b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x156d51b` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x156d51b` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x156d525` | **CALL** | `` | `(ram, 0x40eb70, 8)` | Direct function call |
| 416 | `0x156d525` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x156d525` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x156d525` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x156d525` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x156d525` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x156d525` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x156d525` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x156d525` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x156d525` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x156d525` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x156d525` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x156d525` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x156d525` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x156d525` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x156d525` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x156d525` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x156d52d` | **BRANCH** | `` | `(ram, 0x156d535, 1)` | Unconditional jump to target address |
| | | | | | |
| 439 | `0x156d52f` | **COPY** | `(ram, 0x97facc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x156d535` | **CALL** | `` | `(ram, 0x742c80, 8)` | Direct function call |
| 441 | `0x156d535` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (ram, 0x97fab8, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x156d535` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (ram, 0x97fabc, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x156d535` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (ram, 0x97fac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x156d535` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (ram, 0x97fac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x156d535` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (ram, 0x97fac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x156d535` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (ram, 0x97facc, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x156d535` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x156d535` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x156d535` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (ram, 0x97fb24, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (ram, 0x97fb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (ram, 0x97fb2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (ram, 0x97fb30, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (ram, 0x97fb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (ram, 0x97fb68, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x156d535` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (ram, 0x97fb6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x156d535` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x156d535` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x156d535` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x156d535` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x156d535` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x156d535` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x156d535` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x156d535` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x156d535` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (ram, 0x1560590, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x156d535` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x156d535` | **MULTIEQUAL** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (ram, 0x1560594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x156d53a` | **CALL** | `` | `(ram, 0x736840, 8)` | Direct function call |
| 486 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x156d53a` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x156d53a` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x156d53a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x156d53a` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x156d53a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x156d53a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x156d53a` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x156d53a` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x156d53f` | **CALL** | `` | `(ram, 0x717820, 8)` | Direct function call |
| 509 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x156d53f` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x156d53f` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x156d53f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x156d53f` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x156d53f` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x156d53f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x156d53f` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x156d53f` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x156d561` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x1000023a, 4)` | Direct function call |
| 532 | `0x156d561` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x156d561` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x156d561` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x156d561` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x156d561` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x156d561` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x156d561` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x156d561` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x156d561` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x156d561` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x156d561` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x156d561` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x156d561` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x156d561` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x156d561` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x156d561` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x156d561` | **PTRSUB** | `(unique, 0x1000023a, 4)` | `(const, 0x0, 4), (const, 0x1560070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x156d56a` | **CALL** | `` | `(ram, 0x539d10, 8)` | Direct function call |
| 556 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x156d56a` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x156d56a` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x156d56a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x156d56a` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x156d56a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x156d56a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x156d56a` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x156d56a` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x156d574` | **CALL** | `` | `(ram, 0x50b930, 8)` | Direct function call |
| 579 | `0x156d574` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x156d574` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x156d574` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x156d574` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x156d574` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x156d574` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x156d574` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x156d574` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x156d574` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x156d574` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x156d574` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x156d574` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x156d574` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x156d574` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x156d574` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x156d574` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x156d57e` | **CALL** | `` | `(ram, 0x6ff410, 8)` | Direct function call |
| 602 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x156d57e` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x156d57e` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x156d57e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x156d57e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x156d57e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x156d57e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x156d57e` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x156d57e` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x156d58e` | **CALL** | `` | `(ram, 0x50bf00, 8)` | Direct function call |
| 625 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x156d58e` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x156d58e` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x156d58e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x156d58e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x156d58e` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x156d58e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x156d58e` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x156d58e` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x156d59a` | **CALL** | `` | `(ram, 0x50ac20, 8)` | Direct function call |
| 648 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x156d59a` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x156d59a` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x156d59a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x156d59a` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x156d59a` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x156d59a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x156d59a` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x156d59a` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x156d5a4` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 671 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x156d5a4` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x156d5a4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x156d5a4` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x156d5a4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x156d5a4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x156d5a4` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x156d5a4` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x156d5b5` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3fc00000, 4)` | Direct function call |
| 694 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x156d5b5` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x156d5b5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x156d5b5` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x156d5b5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x156d5b5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x156d5b5` | **INDIRECT** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x156d5b5` | **INDIRECT** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1), (ram, 0x97fab8, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4), (ram, 0x97fabc, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4), (ram, 0x97fac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4), (ram, 0x97fac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4), (ram, 0x97fac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1), (ram, 0x97facc, 1)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1), (ram, 0x97fae1, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (ram, 0x97fb24, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (ram, 0x97fb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (ram, 0x97fb2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (ram, 0x97fb30, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4), (ram, 0x97fb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4), (ram, 0x97fb68, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (ram, 0x97fb6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4), (ram, 0x1560590, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x156d5ba` | **MULTIEQUAL** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4), (ram, 0x1560594, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x156d5be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 739 | `0x156d5be` | **COPY** | `(ram, 0x97fab8, 1)` | `(ram, 0x97fab8, 1)` | Direct copy/assignment of a value |
| 740 | `0x156d5be` | **COPY** | `(ram, 0x97fabc, 4)` | `(ram, 0x97fabc, 4)` | Direct copy/assignment of a value |
| 741 | `0x156d5be` | **COPY** | `(ram, 0x97fac0, 4)` | `(ram, 0x97fac0, 4)` | Direct copy/assignment of a value |
| 742 | `0x156d5be` | **COPY** | `(ram, 0x97fac4, 4)` | `(ram, 0x97fac4, 4)` | Direct copy/assignment of a value |
| 743 | `0x156d5be` | **COPY** | `(ram, 0x97fac8, 4)` | `(ram, 0x97fac8, 4)` | Direct copy/assignment of a value |
| 744 | `0x156d5be` | **COPY** | `(ram, 0x97facc, 1)` | `(ram, 0x97facc, 1)` | Direct copy/assignment of a value |
| 745 | `0x156d5be` | **COPY** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4)` | Direct copy/assignment of a value |
| 746 | `0x156d5be` | **COPY** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1)` | Direct copy/assignment of a value |
| 747 | `0x156d5be` | **COPY** | `(ram, 0x97fae1, 1)` | `(ram, 0x97fae1, 1)` | Direct copy/assignment of a value |
| 748 | `0x156d5be` | **COPY** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4)` | Direct copy/assignment of a value |
| 749 | `0x156d5be` | **COPY** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4)` | Direct copy/assignment of a value |
| 750 | `0x156d5be` | **COPY** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4)` | Direct copy/assignment of a value |
| 751 | `0x156d5be` | **COPY** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1)` | Direct copy/assignment of a value |
| 752 | `0x156d5be` | **COPY** | `(ram, 0x97fb64, 4)` | `(ram, 0x97fb64, 4)` | Direct copy/assignment of a value |
| 753 | `0x156d5be` | **COPY** | `(ram, 0x97fb68, 4)` | `(ram, 0x97fb68, 4)` | Direct copy/assignment of a value |
| 754 | `0x156d5be` | **COPY** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1)` | Direct copy/assignment of a value |
| 755 | `0x156d5be` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 756 | `0x156d5be` | **COPY** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4)` | Direct copy/assignment of a value |
| 757 | `0x156d5be` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 758 | `0x156d5be` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 759 | `0x156d5be` | **COPY** | `(ram, 0x1560590, 4)` | `(ram, 0x1560590, 4)` | Direct copy/assignment of a value |
| 760 | `0x156d5be` | **COPY** | `(ram, 0x1560594, 4)` | `(ram, 0x1560594, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |