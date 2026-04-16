# P-code Listing: `FUN_006cb4f9`

> **Function:** `FUN_006cb4f9` | **Entry:** `0x6cb4f9` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0060c1e0` | `0x60c1e0` | — | [method.md](../FUN_0060c1e0_0x60c1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb4f9` | **CBRANCH** | `` | `(ram, 0x6cb5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x6cb500` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 2 | `0x6cb500` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6cb500` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x6cb50a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 5 | `0x6cb50a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6cb50a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6cb50f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x6cb516` | **INT2FLOAT** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6cb51a` | **FLOAT_ABS** | `(unique, 0x10000079, 4)` | `(unique, 0x1000007d, 4)` | Floating-point absolute value |
| | | | | | |
| 10 | `0x6cb524` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41200000, 4), (unique, 0x10000079, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x6cb527` | **CBRANCH** | `` | `(ram, 0x6cb5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6cb52d` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 13 | `0x6cb52d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6cb52d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6cb534` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x18, 4), (const, 0x86e, 4)` | Integer addition |
| 16 | `0x6cb534` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 17 | `0x6cb534` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6cb534` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6cb534` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6cb546` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 21 | `0x6cb546` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6cb546` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6cb550` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 24 | `0x6cb550` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6cb550` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6cb570` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x6cb570` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6cb570` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6cb575` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 30 | `0x6cb575` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x6cb575` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6cb575` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6cb57c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x6cb57f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 35 | `0x6cb57f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002e4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x6cb57f` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6cb581` | **CBRANCH** | `` | `(ram, 0x6cb587, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6cb583` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6cb585` | **BRANCH** | `` | `(ram, 0x6cb5cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x6cb591` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 41 | `0x6cb591` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6cb591` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6cb59b` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 44 | `0x6cb59b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6cb59b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6cb5bb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x6cb5bb` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6cb5bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6cb5c0` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 50 | `0x6cb5c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x6cb5c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6cb5ca` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer addition |
| | | | | | |
| 53 | `0x6cb5cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6cb5cc` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6cb5cc` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6cb5cc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x6cb5cf` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 58 | `0x6cb5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 59 | `0x6cb5cf` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6cb5cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6cb5cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6cb5dc` | **INT_SEXT** | `(register, 0x8, 4)` | `(ram, 0x8d33c4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x6cb5e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (unique, 0x100002f0, 4)` | Signed integer less-than (<) |
| 64 | `0x6cb5e1` | **CBRANCH** | `` | `(ram, 0x6cb5ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6cb5e1` | **CAST** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6cb5e3` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 67 | `0x6cb5e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8d33c4, 2)` | Store value to memory address |
| 68 | `0x6cb5e3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6cb5e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6cb5e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6cb5ea` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 72 | `0x6cb5ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x6cb5ea` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6cb5ea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6cb5ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6cb5fa` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 77 | `0x6cb5fc` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 78 | `0x6cb5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 79 | `0x6cb5fc` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6cb5fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6cb5fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6cb602` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 83 | `0x6cb602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x6cb602` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6cb602` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6cb602` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x6cb60e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x6cb611` | **CBRANCH** | `` | `(ram, 0x6cb68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6cb614` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 90 | `0x6cb614` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6cb614` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x6cb61e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 93 | `0x6cb61e` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6cb61e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x6cb623` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x6cb626` | **CBRANCH** | `` | `(ram, 0x6cb68d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6cb635` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3eb33333, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 98 | `0x6cb638` | **CBRANCH** | `` | `(ram, 0x6cb665, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x6cb63a` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 100 | `0x6cb63a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6cb63a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x6cb644` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 103 | `0x6cb644` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6cb644` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x6cb649` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x6cb650` | **INT2FLOAT** | `(unique, 0x100000e1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 107 | `0x6cb654` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000e1, 4), (const, 0x3b008081, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x6cb65a` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 109 | `0x6cb65a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x6cb65a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6cb65a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6cb65a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6cb660` | **BRANCH** | `` | `(ram, 0x6cb6fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x6cb665` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 115 | `0x6cb665` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6cb665` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6cb66f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 118 | `0x6cb66f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6cb66f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6cb674` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x6cb67b` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 122 | `0x6cb67f` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000f5, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x6cb685` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 124 | `0x6cb685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 125 | `0x6cb685` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6cb685` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6cb685` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6cb68b` | **BRANCH** | `` | `(ram, 0x6cb6fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x6cb68d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6cb68d` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6cb68d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6cb68d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6cb690` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6cb690` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6cb693` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x6cb697` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x6cb69b` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x6cb69d` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000161, 4), (unique, 0x1000014d, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x6cb6a1` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6cb6a3` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x6cb6a5` | **FLOAT_SQRT** | `(unique, 0x10000125, 4)` | `(unique, 0x1000011d, 4)` | Floating-point square root |
| | | | | | |
| 142 | `0x6cb6ad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000125, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 143 | `0x6cb6b8` | **CBRANCH** | `` | `(ram, 0x6cb6f2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6cb6bb` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 145 | `0x6cb6bb` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6cb6bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x6cb6c5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 148 | `0x6cb6c5` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6cb6c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x6cb6ce` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 151 | `0x6cb6ce` | **CBRANCH** | `` | `(ram, 0x6cb6f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6cb6d1` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 153 | `0x6cb6d1` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6cb6d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6cb6db` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 156 | `0x6cb6db` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6cb6db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6cb6e4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 159 | `0x6cb6e4` | **CBRANCH** | `` | `(ram, 0x6cb6f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6cb6e6` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 161 | `0x6cb6e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 162 | `0x6cb6e6` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6cb6e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6cb6e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6cb6f0` | **BRANCH** | `` | `(ram, 0x6cb6fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x6cb6f2` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 167 | `0x6cb6f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x6cb6f2` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6cb6f2` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6cb6f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6cb6f2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6cb6f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6cb6fc` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6cb6fc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x6cb6fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 176 | `0x6cb6fd` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6cb6fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x6cb705` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 179 | `0x6cb705` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x6cb705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 181 | `0x6cb705` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6cb70d` | **CBRANCH** | `` | `(ram, 0x6cb7ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x6cb713` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 184 | `0x6cb713` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6cb713` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6cb719` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 187 | `0x6cb71d` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 188 | `0x6cb71d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 189 | `0x6cb71d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6cb71d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6cb71d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6cb723` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 193 | `0x6cb723` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 194 | `0x6cb723` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6cb723` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6cb723` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6cb729` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x18, 4), (const, 0x49c, 4)` | Integer addition |
| 198 | `0x6cb729` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x6cb729` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6cb729` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6cb729` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x6cb733` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 203 | `0x6cb733` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6cb733` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x6cb73d` | **CALL** | `` | `(ram, 0x60c1e0, 8)` | Direct function call |
| 206 | `0x6cb73d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6cb73d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x6cb742` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6cb742` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x6cb745` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6cb745` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x6cb748` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x6cb74c` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x6cb750` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x6cb752` | **FLOAT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000025b, 4), (unique, 0x10000247, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x6cb756` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x6cb758` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001d3, 4), (unique, 0x1000023f, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x6cb75a` | **FLOAT_SQRT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001d7, 4)` | Floating-point square root |
| | | | | | |
| 219 | `0x6cb76a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e8f5c29, 4), (unique, 0x100001df, 4)` | Floating-point less-than |
| | | | | | |
| 220 | `0x6cb76d` | **CBRANCH** | `` | `(ram, 0x6cb7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x6cb76f` | **FLOAT_DIV** | `(unique, 0x100001f3, 4)` | `(const, 0x3e8f5c29, 4), (unique, 0x100001df, 4)` | Floating-point division |
| | | | | | |
| 222 | `0x6cb77a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 223 | `0x6cb77a` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x6cb786` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6cb786` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 226 | `0x6cb786` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6cb791` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x6cb791` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001f3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x6cb791` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x6cb794` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000022...` | Store value to memory address |
| 231 | `0x6cb794` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6cb794` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6cb796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 234 | `0x6cb796` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6cb796` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6cb796` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x6cb7a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 238 | `0x6cb7a1` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6cb7a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6cb7a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6cb7a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 242 | `0x6cb7a8` | **COPY** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2)` | Direct copy/assignment of a value |
| 243 | `0x6cb7a8` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x6cb7ad` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6cb7ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x6cb7b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 247 | `0x6cb7b4` | **COPY** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2)` | Direct copy/assignment of a value |
| 248 | `0x6cb7b4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |