# P-code Listing: `FUN_008065e0`

> **Function:** `FUN_008065e0` | **Entry:** `0x8065e0` | **Total ops:** 350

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8065e0` | **COPY** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x8065e0` | **COPY** | `(unique, 0x100000ec, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8065ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x8065f1` | **CBRANCH** | `` | `(ram, 0x8066f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x8065f7` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x8065f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x8065f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8065fa` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x8065fa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x8065ff` | **CBRANCH** | `` | `(ram, 0x8066e7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x806608` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer multiplication |
| 11 | `0x806608` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x80660b` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x80660b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x80660b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x80660b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x80660b` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x80660b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000130, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x80660b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x80660e` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x80660e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x80660e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x806611` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 23 | `0x806611` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x806613` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 25 | `0x806613` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x806615` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 27 | `0x806615` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 28 | `0x806615` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x80661a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x80661a` | **CBRANCH** | `` | `(ram, 0x80661c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x80661a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x80661a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x80661a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 34 | `0x80661a` | **BRANCH** | `` | `(ram, 0x80661a, 1)` | Unconditional jump to target address |
| 35 | `0x80661a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80661a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80661a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80661a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80661a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x80661a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x80661a` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x80661a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x80661a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x80661a` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 45 | `0x80661a` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x80661c` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x80661c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x80661c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x806621` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x806621` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 51 | `0x806621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x806621` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x806621` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x806621` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x806625` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x806625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x806625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x806628` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x806628` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 60 | `0x806628` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x806628` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x806628` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x806628` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x80662c` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x80662c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x80662c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x80662f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x80662f` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 69 | `0x80662f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x80662f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x80662f` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x80662f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x806633` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x806633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x806633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x806636` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 77 | `0x806636` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 78 | `0x806636` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x806636` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x806636` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x806636` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x80663a` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x80663a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x80663a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x80663d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 86 | `0x80663d` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 87 | `0x80663d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 88 | `0x80663d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x806643` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x806643` | **CBRANCH** | `` | `(ram, 0x80668f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x806651` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 92 | `0x806651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x806651` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 94 | `0x806651` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x806651` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x806651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x806657` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x806657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x806657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80665d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 101 | `0x80665d` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 102 | `0x80665d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x80665d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x80665d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80665d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x806661` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x806661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x806661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x806664` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 110 | `0x806666` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 111 | `0x806666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x806666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x806669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x80666b` | **CBRANCH** | `` | `(ram, 0x8066ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x806671` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x806671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x806671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x806674` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x806674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x806674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x806679` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x80667c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 123 | `0x80667c` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 124 | `0x80667c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 125 | `0x80667c` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 126 | `0x80667c` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 127 | `0x80667c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x806680` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x806680` | **CBRANCH** | `` | `(ram, 0x806682, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x806680` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x806680` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x806680` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 133 | `0x806680` | **BRANCH** | `` | `(ram, 0x806680, 1)` | Unconditional jump to target address |
| 134 | `0x806680` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x806680` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x806680` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x806680` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x806680` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x806680` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x806680` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x806680` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x806680` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x806680` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 144 | `0x806680` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x806688` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 146 | `0x806688` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 147 | `0x806688` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x80668b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x80668b` | **CBRANCH** | `` | `(ram, 0x80668d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x80668b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x80668b` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x80668b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x80668b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4)` | Load value from memory address |
| 154 | `0x80668b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (unique, 0x12...` | Store value to memory address |
| 155 | `0x80668b` | **BRANCH** | `` | `(ram, 0x80668b, 1)` | Unconditional jump to target address |
| 156 | `0x80668b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x80668b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x80668b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x80668b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x80668b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x80668b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x80668b` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x80668b` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 164 | `0x80668b` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 165 | `0x80668b` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 166 | `0x80668b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| 167 | `0x80668b` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 168 | `0x80668b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 169 | `0x80668b` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 170 | `0x80668b` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x80668f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x80668f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x806693` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 174 | `0x806696` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 175 | `0x806697` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 176 | `0x80669d` | **CBRANCH** | `` | `(ram, 0x80660b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x8066a3` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 178 | `0x8066a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x8066a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x8066a6` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x100000e8, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x8066a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 182 | `0x8066a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x8066a6` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8066a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x8066a9` | **BRANCH** | `` | `(ram, 0x8066f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x8066af` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 187 | `0x8066af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x8066af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x8066b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x8066bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 191 | `0x8066bd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| 192 | `0x8066bd` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 193 | `0x8066bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 194 | `0x8066bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x8066c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (unique, 0x17...` | Direct function call |
| 196 | `0x8066c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x8066c7` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x8066c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x8066d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x8066d5` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 201 | `0x8066d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x8066d5` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x8066d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x8066d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x8066dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x8066e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 207 | `0x8066e6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 208 | `0x8066e6` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x8066e7` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x8066e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x8066e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x8066ec` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 213 | `0x8066ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 214 | `0x8066ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x8066ec` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x8066ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x8066ef` | **BRANCH** | `` | `(ram, 0x8066f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x8066f3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x8066f3` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x8066fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 221 | `0x8066fe` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 222 | `0x8066fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x8066fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x806702` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 225 | `0x806702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x806702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x806708` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 228 | `0x806708` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 229 | `0x80670b` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 230 | `0x80670b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x80670b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x80670e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 233 | `0x80670e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 234 | `0x806713` | **CBRANCH** | `` | `(ram, 0x806765, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x80671a` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x80671d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x806720` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer addition |
| | | | | | |
| 238 | `0x806727` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 239 | `0x806727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x806727` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x806727` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x806727` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x806727` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x806727` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x806727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x80672a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 247 | `0x80672a` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 248 | `0x80672a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 249 | `0x80672a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x80672a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x80672a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x80672e` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100000ec, 4), (const, 0x8, 4)` | Integer addition |
| 253 | `0x80672e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x80672e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x806731` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 256 | `0x806731` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 257 | `0x806731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x806731` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x806735` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x806737` | **CBRANCH** | `` | `(ram, 0x80674d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x806739` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 262 | `0x806739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x806739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x806740` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x806745` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 266 | `0x806745` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 267 | `0x806745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 268 | `0x806745` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 269 | `0x806745` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 270 | `0x806745` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x806749` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x806749` | **CBRANCH** | `` | `(ram, 0x80674b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x806749` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 274 | `0x806749` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 275 | `0x806749` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 276 | `0x806749` | **BRANCH** | `` | `(ram, 0x806749, 1)` | Unconditional jump to target address |
| 277 | `0x806749` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x806749` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x806749` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x806749` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x806749` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x806749` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x806749` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x806749` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x806749` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x806749` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 287 | `0x806749` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x80674d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x80674d` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x806751` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffff80, 4)` | Integer addition |
| | | | | | |
| 291 | `0x806757` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 292 | `0x80675a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 293 | `0x80675a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x80675f` | **CBRANCH** | `` | `(ram, 0x806727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x806765` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x806765` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x806770` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x38, 4)` | Integer addition |
| 298 | `0x806770` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 299 | `0x806770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 300 | `0x806770` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x806774` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x806776` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 303 | `0x806779` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | Integer addition |
| 304 | `0x806779` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x80677b` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100000ec, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x80677b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x80677b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x806780` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 309 | `0x806780` | **CBRANCH** | `` | `(ram, 0x8067a1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x806782` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x806784` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x806784` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x806784` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x806784` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x806784` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x806784` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x806784` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x806784` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x806786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x806786` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x806786` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x806786` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x806789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 324 | `0x806789` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x806789` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x806789` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x80678c` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x100000e8, 4), (const, 0x8, 4)` | Integer addition |
| 328 | `0x80678c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x80678c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x80678f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 331 | `0x806790` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 332 | `0x806790` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 333 | `0x806790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 334 | `0x806790` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x806790` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x806790` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x806794` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100000ec, 4), (const, 0x4, 4)` | Integer addition |
| 338 | `0x806794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x806794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x806797` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x80679a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 342 | `0x80679d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 343 | `0x80679f` | **CBRANCH** | `` | `(ram, 0x806784, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x8067a1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x8067a1` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x8067a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x8067ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x8067ad` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 349 | `0x8067ad` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |