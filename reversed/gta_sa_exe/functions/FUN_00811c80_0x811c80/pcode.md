# P-code Listing: `FUN_00811c80`

> **Function:** `FUN_00811c80` | **Entry:** `0x811c80` | **Total ops:** 208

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
| `FUN_00810ca0` | `0x810ca0` | — | [method.md](../FUN_00810ca0_0x810ca0/method.md) | No |
| `FUN_00816280` | `0x816280` | — | [method.md](../FUN_00816280_0x816280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x811c80` | **COPY** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x811c8c` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x811c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x811c8c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x811c8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x811c91` | **CBRANCH** | `` | `(ram, 0x811ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x811ca5` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 7 | `0x811ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x811ca5` | **CALLIND** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (ram, 0xc9ab80, 4), (const, 0x30120...` | Indirect (virtual/computed) function call |
| 9 | `0x811ca5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x811ca5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x811ca5` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x811ca5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| 13 | `0x811ca5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x811cb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x811cb4` | **CBRANCH** | `` | `(ram, 0x811de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x811cba` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x811cbf` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x811cc1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x811cc1` | **CBRANCH** | `` | `(ram, 0x811cc3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x811cc1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x811cc1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x811cc1` | **BRANCH** | `` | `(ram, 0x811cc1, 1)` | Unconditional jump to target address |
| 23 | `0x811cc1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x811cc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x811cc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x811cc1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x811cc1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x811cc1` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x811cc1` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x811cc1` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x811cc1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x811cc1` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x811cc8` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 34 | `0x811cc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x811cc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x811cc8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x811cc8` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x811cc8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x811ccb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x811ccb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x811ccb` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x811ccb` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x811ccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x811cd1` | **CBRANCH** | `` | `(ram, 0x811cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x811cd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x811cd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x811cd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x811cd8` | **CBRANCH** | `` | `(ram, 0x811ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x811cda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x811cdc` | **CBRANCH** | `` | `(ram, 0x811ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x811cdf` | **CALL** | `` | `(ram, 0x810ca0, 8), (register, 0x18, 4)` | Direct function call |
| 52 | `0x811cdf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x811cdf` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x811cdf` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x811ce7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 56 | `0x811ce7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x811ce7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x811ce7` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x811ce7` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x811ce7` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x811ce7` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x811ce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x811cf9` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 64 | `0x811d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 65 | `0x811d01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x811d01` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x811d01` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x811d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x811d09` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x811d0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x811d0d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 72 | `0x811d0d` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 73 | `0x811d0d` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x811d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 75 | `0x811d0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x811d0f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x811d0f` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x811d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x811d17` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x811d1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x811d1b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 82 | `0x811d1b` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 83 | `0x811d1b` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x811d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 85 | `0x811d1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x811d1d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x811d1d` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x811d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x811d24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 90 | `0x811d24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x811d24` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x811d24` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x811d24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x811d2c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x811d30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x811d30` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 97 | `0x811d30` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 98 | `0x811d30` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x811d36` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x811d38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 101 | `0x811d38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x811d38` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x811d38` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x811d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x811d41` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x811d45` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x100000b9, 4)` | Integer addition |
| 107 | `0x811d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x811d45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x811d48` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x811d48` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x811d56` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x811d56` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 113 | `0x811d56` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 114 | `0x811d56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 115 | `0x811d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 116 | `0x811d56` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x811d5a` | **CBRANCH** | `` | `(ram, 0x811d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x811d5c` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 119 | `0x811d5e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 120 | `0x811d61` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x811d65` | **CBRANCH** | `` | `(ram, 0x811d48, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x811d69` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x811d69` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x811d69` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x811d69` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x811d69` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x811d72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 128 | `0x811d72` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 129 | `0x811d75` | **BRANCH** | `` | `(ram, 0x811dbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x811d78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 131 | `0x811d78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x811d78` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x811d78` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x811d78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x811d7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x811d80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x811d80` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 138 | `0x811d80` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 139 | `0x811d80` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x811d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 141 | `0x811d86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x811d86` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x811d86` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x811d86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x811d89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 146 | `0x811d89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x811d89` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x811d89` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x811d89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x811d92` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x811d94` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(ram, 0xc9ab74, 4), (stack, 0x4, 4)` | Integer addition |
| 152 | `0x811d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 153 | `0x811d94` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x811d97` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x811d9b` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x811d9b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x811da9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x811da9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 159 | `0x811da9` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 160 | `0x811da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x811da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 162 | `0x811da9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x811dad` | **CBRANCH** | `` | `(ram, 0x811d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x811daf` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 165 | `0x811db1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 166 | `0x811db4` | **INT_ZEXT** | `(stack, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 167 | `0x811db8` | **CBRANCH** | `` | `(ram, 0x811d9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x811dba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x811dba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x811dba` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x811dba` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x811dbc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x811dbc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x811dbc` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x811dbc` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x811dbe` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x811dbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 178 | `0x811dbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x811dbe` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x811dbe` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x811dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x811dc6` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 183 | `0x811dc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 184 | `0x811dc6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x811dc6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x811dc6` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x811dc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x811dcd` | **CALL** | `` | `(ram, 0x816280, 8), (register, 0x18, 4), (const, 0xa, 4)` | Direct function call |
| 189 | `0x811dcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x811dcd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x811dcd` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x811dd5` | **CALL** | `` | `(ram, 0x816280, 8), (register, 0x18, 4), (const, 0xb, 4)` | Direct function call |
| 193 | `0x811dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x811dd5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x811dd5` | **INDIRECT** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x811de0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x811de0` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x811de0` | **MULTIEQUAL** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4), (ram, 0xc9ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x811de0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x811de3` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000b9, 4)` | Return from current function |
| 201 | `0x811de3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 202 | `0x811de3` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 203 | `0x811de3` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| 204 | `0x811de3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 205 | `0x811de3` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 206 | `0x811de3` | **COPY** | `(ram, 0xc9ab80, 4)` | `(ram, 0xc9ab80, 4)` | Direct copy/assignment of a value |
| 207 | `0x811de3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |