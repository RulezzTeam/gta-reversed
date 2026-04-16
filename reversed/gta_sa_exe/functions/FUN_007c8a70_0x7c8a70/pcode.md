# P-code Listing: `FUN_007c8a70`

> **Function:** `FUN_007c8a70` | **Entry:** `0x7c8a70` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8a7a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x7c8a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c8a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7c8a7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c8a7f` | **CBRANCH** | `` | `(ram, 0x7c8a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c8a87` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 6 | `0x7c8a87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7c8a87` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x7c8a87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c8a87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7c8a90` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x7c8a9c` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 12 | `0x7c8a9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7c8a9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7c8a9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7c8a9f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 16 | `0x7c8aa2` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 17 | `0x7c8aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x7c8aa2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7c8aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7c8aa5` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x7c8aa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7c8aa5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7c8aa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7c8aa8` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x7c8aa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7c8aa8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c8aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7c8aab` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 29 | `0x7c8aab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7c8aab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7c8aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7c8aae` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 33 | `0x7c8aae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7c8aae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c8aae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7c8ab7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x7c8ab7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 38 | `0x7c8ac0` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 39 | `0x7c8ac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7c8ac0` | **CALLIND** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4), (const, 0x3011...` | Indirect (virtual/computed) function call |
| 41 | `0x7c8ac0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7c8ac0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| 43 | `0x7c8ac0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7c8acb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7c8acd` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x7c8acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 47 | `0x7c8acd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7c8acd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7c8ad0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x7c8ad2` | **CBRANCH** | `` | `(ram, 0x7c8b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7c8ad2` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7c8ad8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7c8ad8` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7c8adb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7c8adb` | **CBRANCH** | `` | `(ram, 0x7c8add, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7c8adb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 57 | `0x7c8adb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7c8adb` | **BRANCH** | `` | `(ram, 0x7c8adb, 1)` | Unconditional jump to target address |
| 59 | `0x7c8adb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7c8adb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7c8adb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c8adb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7c8adb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7c8adb` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7c8adf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 66 | `0x7c8adf` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7c8ae2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x7c8ae2` | **CBRANCH** | `` | `(ram, 0x7c8ae4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7c8ae2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x7c8ae2` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x7c8ae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x7c8ae2` | **BRANCH** | `` | `(ram, 0x7c8ae2, 1)` | Unconditional jump to target address |
| 73 | `0x7c8ae2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7c8ae2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7c8ae2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7c8ae2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7c8ae2` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 78 | `0x7c8ae2` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 79 | `0x7c8ae2` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| 80 | `0x7c8ae2` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7c8ae8` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x7c8ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7c8ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7c8aef` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 85 | `0x7c8aef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 86 | `0x7c8aef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7c8aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7c8af6` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 89 | `0x7c8af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 90 | `0x7c8af6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7c8af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7c8af9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7c8afb` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 94 | `0x7c8afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 95 | `0x7c8afb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7c8afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7c8afe` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 98 | `0x7c8afe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x7c8afe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7c8afe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7c8b01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 102 | `0x7c8b01` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7c8b06` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 104 | `0x7c8b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 105 | `0x7c8b06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7c8b06` | **COPY** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 107 | `0x7c8b06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7c8b09` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7c8b09` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7c8b0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x7c8b0d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |