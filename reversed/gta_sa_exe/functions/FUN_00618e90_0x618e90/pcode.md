# P-code Listing: `FUN_00618e90`

> **Function:** `FUN_00618e90` | **Entry:** `0x618e90` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a01a0` | `0x6a01a0` | — | [method.md](../FUN_006a01a0_0x6a01a0/method.md) | No |
| `thunk_FUN_015678d0` | `0x411e30` | — | [method.md](../thunk_FUN_015678d0_0x411e30/method.md) | No |
| `FUN_0040ed80` | `0x40ed80` | — | [method.md](../FUN_0040ed80_0x40ed80/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_0053c500` | `0x53c500` | — | [method.md](../FUN_0053c500_0x53c500/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0046a000` | `0x46a000` | — | [method.md](../FUN_0046a000_0x46a000/method.md) | No |
| `thunk_FUN_0156b330` | `0x49cde0` | — | [method.md](../thunk_FUN_0156b330_0x49cde0/method.md) | No |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |
| `FUN_00610bf0` | `0x610bf0` | — | [method.md](../FUN_00610bf0_0x610bf0/method.md) | No |
| `thunk_FUN_0156ca30` | `0x40b3a0` | — | [method.md](../thunk_FUN_0156ca30_0x40b3a0/method.md) | No |
| `thunk_FUN_0156dd40` | `0x443ff0` | — | [method.md](../thunk_FUN_0156dd40_0x443ff0/method.md) | No |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x618e97` | **CALL** | `` | `(ram, 0x6a01a0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x618e97` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x618e97` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x618e97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x618e97` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x618e97` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x618e97` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x618e9c` | **CALL** | `` | `(ram, 0x411e30, 8)` | Direct function call |
| 8 | `0x618e9c` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x618e9c` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x618e9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x618e9c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x618e9c` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x618e9c` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x618ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x618ea8` | **CBRANCH** | `` | `(ram, 0x618eaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x618eaa` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x618eaa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x618ead` | **BRANCH** | `` | `(ram, 0x618eb4, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x618eaf` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x618eb4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x618eb5` | **CALL** | `` | `(ram, 0x40ed80, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x618eb5` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x618eb5` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x618eb5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x618eb5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x618eb5` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x618eb5` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x618ec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x618ec4` | **CBRANCH** | `` | `(ram, 0x618ecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x618ec6` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x618ec6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x618ec9` | **BRANCH** | `` | `(ram, 0x618ed0, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x618ecb` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x618ed0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x618ed1` | **CALL** | `` | `(ram, 0x40eb70, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x618ed1` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x618ed1` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x618ed1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x618ed1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x618ed1` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x618ed1` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x618ed8` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 43 | `0x618ed8` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x618ed8` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x618ed8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x618ed8` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x618ed8` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x618ed8` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x618ee1` | **CALL** | `` | `(ram, 0x53c500, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 50 | `0x618ee1` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x618ee1` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x618ee1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x618ee1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x618ee1` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x618ee1` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x618ef2` | **COPY** | `(ram, 0xc16edc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x618ef9` | **COPY** | `(ram, 0xc16edd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x618f00` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 59 | `0x618f00` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x618f00` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x618f00` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x618f00` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x618f00` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x618f00` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x618f05` | **CALL** | `` | `(ram, 0x46a000, 8)` | Direct function call |
| 66 | `0x618f05` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x618f05` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x618f05` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x618f05` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x618f05` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x618f05` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x618f0a` | **CALL** | `` | `(ram, 0x49cde0, 8)` | Direct function call |
| 73 | `0x618f0a` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x618f0a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x618f0a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x618f0a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x618f0a` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x618f0a` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x618f17` | **CALL** | `` | `(ram, 0x5a82c0, 8), (ram, 0xb7cd98, 4), (const, 0x0, 4)` | Direct function call |
| 80 | `0x618f17` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x618f17` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x618f17` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x618f17` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x618f17` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x618f17` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x618f1c` | **CALL** | `` | `(ram, 0x610bf0, 8)` | Direct function call |
| 87 | `0x618f1c` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x618f1c` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x618f1c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x618f1c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x618f1c` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x618f1c` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x618f21` | **CALL** | `` | `(ram, 0x40b3a0, 8)` | Direct function call |
| 94 | `0x618f21` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x618f21` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x618f21` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x618f21` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x618f21` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x618f21` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x618f26` | **CALL** | `` | `(ram, 0x443ff0, 8)` | Direct function call |
| 101 | `0x618f26` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x618f26` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x618f26` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x618f26` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x618f26` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x618f26` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x618f33` | **COPY** | `(ram, 0x96ab91, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x618f3b` | **CALL** | `` | `(ram, 0x572440, 8), (ram, 0x96ab90, 1)` | Direct function call |
| 109 | `0x618f3b` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x618f3b` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x618f3b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x618f3b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x618f3b` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x618f3b` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x618f43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x618f43` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 117 | `0x618f43` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 118 | `0x618f43` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 119 | `0x618f43` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 120 | `0x618f43` | **COPY** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1)` | Direct copy/assignment of a value |
| 121 | `0x618f43` | **COPY** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |