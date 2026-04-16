# P-code Listing: `FUN_007e4500`

> **Function:** `FUN_007e4500` | **Entry:** `0x7e4500` | **Total ops:** 245

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007e1aa0` | `0x7e1aa0` | — | [method.md](../FUN_007e1aa0_0x7e1aa0/method.md) | No |
| `FUN_007d2630` | `0x7d2630` | — | [method.md](../FUN_007d2630_0x7d2630/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e451d` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e451d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e451d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e4520` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e4520` | **INT_AND** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e4522` | **CBRANCH** | `` | `(ram, 0x7e4565, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e452a` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000369, 4)` | Direct function call |
| 7 | `0x7e452a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e452a` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e452a` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 4)` | `(stack, 0xfffffffffffffefa, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e452a` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0x8e09ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7e4532` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 12 | `0x7e4532` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7e4532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e4532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e4532` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 4)` | `(stack, 0xfffffffffffffefa, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e4532` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7e4538` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7e453a` | **CBRANCH** | `` | `(ram, 0x7e46c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7e4540` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 20 | `0x7e4540` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7e4540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7e454a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000303, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x7e454a` | **INT_AND** | `(unique, 0x10000303, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x7e454c` | **CBRANCH** | `` | `(ram, 0x7e4625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7e4558` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000365, 4)` | Direct function call |
| 26 | `0x7e4558` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0x8e0990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x7e4560` | **BRANCH** | `` | `(ram, 0x7e4680, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x7e4565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x7e4565` | **INT_AND** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x7e4567` | **CBRANCH** | `` | `(ram, 0x7e45be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7e456f` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000361, 4)` | Direct function call |
| 32 | `0x7e456f` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0x8e0978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7e4574` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 34 | `0x7e4574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7e4574` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7e458a` | **INT_LESS** | `(unique, 0x1000038e, 1)` | `(unique, 0x17200, 4), (unique, 0x1000038f, 4)` | Unsigned integer less-than (<) |
| 37 | `0x7e458a` | **CBRANCH** | `` | `(ram, 0x7e4721, 1), (unique, 0x1000038e, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7e458a` | **MULTIEQUAL** | `(unique, 0x1000038f, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7e4590` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 40 | `0x7e4590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7e4590` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7e4596` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 43 | `0x7e4596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x7e4596` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e459f` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 46 | `0x7e45a7` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 47 | `0x7e45b3` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000038f, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x7e45be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x7e45c0` | **CBRANCH** | `` | `(ram, 0x7e4532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7e45c6` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x7e45c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7e45c6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 53 | `0x7e45c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x7e45c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7e45ca` | **CBRANCH** | `` | `(ram, 0x7e4532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e45d6` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000035d, 4)` | Direct function call |
| 57 | `0x7e45d6` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(const, 0x0, 4), (const, 0x8e0960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x7e45db` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 59 | `0x7e45db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7e45db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7e45f1` | **INT_LESS** | `(unique, 0x10000389, 1)` | `(unique, 0x17200, 4), (unique, 0x1000038a, 4)` | Unsigned integer less-than (<) |
| 62 | `0x7e45f1` | **CBRANCH** | `` | `(ram, 0x7e4721, 1), (unique, 0x10000389, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7e45f1` | **MULTIEQUAL** | `(unique, 0x1000038a, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7e45f7` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 65 | `0x7e45f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7e45f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7e45fd` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 68 | `0x7e45fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7e45fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e4606` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 71 | `0x7e460e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 72 | `0x7e461a` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000038a, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x7e4627` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(stack, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 74 | `0x7e4627` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7e4627` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7e4627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7e4630` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 78 | `0x7e4630` | **CBRANCH** | `` | `(ram, 0x7e4680, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7e4638` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000351, 4)` | Direct function call |
| 80 | `0x7e4638` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(const, 0x0, 4), (const, 0x8e0944, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7e463d` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 82 | `0x7e463d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x7e463d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7e464c` | **INT_LESS** | `(unique, 0x10000393, 1)` | `(unique, 0x17200, 4), (unique, 0x10000394, 4)` | Unsigned integer less-than (<) |
| 85 | `0x7e464c` | **CBRANCH** | `` | `(ram, 0x7e4721, 1), (unique, 0x10000393, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7e464c` | **MULTIEQUAL** | `(unique, 0x10000394, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7e4652` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 88 | `0x7e4652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x7e4652` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7e4658` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 91 | `0x7e4658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x7e4658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7e4661` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 94 | `0x7e4669` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 95 | `0x7e4675` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000394, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x7e4680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7e4682` | **CBRANCH** | `` | `(ram, 0x7e469d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7e468a` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000034d, 4)` | Direct function call |
| 99 | `0x7e468a` | **PTRSUB** | `(unique, 0x1000034d, 4)` | `(const, 0x0, 4), (const, 0x8e092c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x7e4690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 101 | `0x7e4698` | **BRANCH** | `` | `(ram, 0x7e4747, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7e469d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x7e46a4` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 104 | `0x7e46a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x7e46b0` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 106 | `0x7e46b8` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 107 | `0x7e46b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 108 | `0x7e46b8` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7e46b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7e46bf` | **BRANCH** | `` | `(ram, 0x7e487b, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x7e46c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x7e46c6` | **CBRANCH** | `` | `(ram, 0x7e480b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7e46d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x7e46d6` | **CBRANCH** | `` | `(ram, 0x7e479f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7e46e2` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000355, 4)` | Direct function call |
| 116 | `0x7e46e2` | **PTRSUB** | `(unique, 0x10000355, 4)` | `(const, 0x0, 4), (const, 0x8e0944, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7e46e7` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 118 | `0x7e46e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x7e46e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7e46f6` | **INT_LESS** | `(unique, 0x1000033c, 1)` | `(unique, 0x17200, 4), (unique, 0x1000033d, 4)` | Unsigned integer less-than (<) |
| 121 | `0x7e46f6` | **CBRANCH** | `` | `(ram, 0x7e4721, 1), (unique, 0x1000033c, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7e46f6` | **MULTIEQUAL** | `(unique, 0x1000033d, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x7e46f8` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 124 | `0x7e46f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x7e46f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7e46fe` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 127 | `0x7e46fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x7e46fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7e4707` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 130 | `0x7e470f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 131 | `0x7e471b` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000033d, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x7e4721` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x7e4721` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000394, 4), (unique, 0x1000033d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7e4723` | **CBRANCH** | `` | `(ram, 0x7e473e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7e4725` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 136 | `0x7e4725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x7e4725` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7e472e` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 139 | `0x7e4736` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 140 | `0x7e473f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 141 | `0x7e4747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x7e4747` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x7e4749` | **CBRANCH** | `` | `(ram, 0x7e48d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7e474f` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 145 | `0x7e474f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x7e474f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7e4755` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 148 | `0x7e4755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x7e4757` | **CBRANCH** | `` | `(ram, 0x7e4761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7e4759` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 151 | `0x7e4759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7e4759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7e475c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000223, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x7e475c` | **INT_AND** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x7e475f` | **CBRANCH** | `` | `(ram, 0x7e476d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7e4761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x7e4763` | **CBRANCH** | `` | `(ram, 0x7e4786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7e4765` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 159 | `0x7e4765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7e4765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7e4768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000227, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x7e4768` | **INT_AND** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x7e476b` | **CBRANCH** | `` | `(ram, 0x7e4786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7e4773` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000341, 4)` | Direct function call |
| 165 | `0x7e4773` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x7e4785` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x7e478c` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000345, 4)` | Direct function call |
| 168 | `0x7e478c` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x7e479e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 170 | `0x7e479f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7e47a7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 172 | `0x7e47a7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e47a7` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e47a7` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 4)` | `(stack, 0xfffffffffffffefa, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x7e47ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x7e47b4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 177 | `0x7e47b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7e47b4` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7e47b4` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 4)` | `(stack, 0xfffffffffffffefa, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x7e47b9` | **INT_ZEXT** | `(register, 0x8, 2)` | `(stack, 0xfffffffffffffef8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 181 | `0x7e47bf` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffef9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 182 | `0x7e47c5` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 183 | `0x7e47c8` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 184 | `0x7e47d1` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4), (const, 0x18e, 4)` | Integer addition |
| 185 | `0x7e47d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 186 | `0x7e47d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7e47d8` | **INT_AND** | `(unique, 0x1000031a, 4)` | `(stack, 0xfffffffffffffefa, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x7e47dd` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000031a, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 189 | `0x7e47e0` | **INT_RIGHT** | `(unique, 0x10000336, 4)` | `(stack, 0xfffffffffffffefa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7e47e0` | **INT_AND** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000336, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x7e47e2` | **SUBPIECE** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefa, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 192 | `0x7e47e7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000031e, 4)` | Integer addition |
| | | | | | |
| 193 | `0x7e47ec` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 194 | `0x7e47ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 195 | `0x7e47ec` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 196 | `0x7e47ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7e47f8` | **INT_RIGHT** | `(unique, 0x10000326, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 198 | `0x7e47fa` | **INT_MULT** | `(unique, 0x1000027f, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 199 | `0x7e4800` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000027f, 2), (unique, 0x10000326, 2)` | Integer addition |
| | | | | | |
| 200 | `0x7e4802` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Integer addition |
| 201 | `0x7e4802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 202 | `0x7e4802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7e4809` | **BRANCH** | `` | `(ram, 0x7e4874, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x7e480b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x7e480d` | **CBRANCH** | `` | `(ram, 0x7e48b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7e481a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7e481d` | **CBRANCH** | `` | `(ram, 0x7e483f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x7e4825` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000359, 4)` | Direct function call |
| 209 | `0x7e4825` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(const, 0x0, 4), (const, 0x8e0944, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x7e482c` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 211 | `0x7e483e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 212 | `0x7e483f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x7e4847` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 214 | `0x7e4847` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7e4847` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x7e484c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x7e4854` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 218 | `0x7e4854` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7e4854` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x7e4859` | **INT_ZEXT** | `(register, 0x8, 2)` | `(stack, 0xfffffffffffffef8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 221 | `0x7e4865` | **INT_MULT** | `(unique, 0x100002c1, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 222 | `0x7e486b` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100002c1, 2), (unique, 0x100002c3, 2)` | Integer addition |
| | | | | | |
| 223 | `0x7e486d` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 224 | `0x7e486d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 225 | `0x7e486d` | **INT_ZEXT** | `(unique, 0x100002c3, 2)` | `(stack, 0xfffffffffffffef9, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x7e486d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7e4874` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 228 | `0x7e4874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 229 | `0x7e4874` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7e487e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 231 | `0x7e4886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x7e4888` | **CBRANCH** | `` | `(ram, 0x7e48d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7e488c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Integer addition |
| | | | | | |
| 234 | `0x7e4892` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 235 | `0x7e4892` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x7e4892` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7e489a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x7e48a2` | **CALL** | `` | `(ram, 0x7d2630, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 239 | `0x7e48b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 240 | `0x7e48bb` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000349, 4)` | Direct function call |
| 241 | `0x7e48bb` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(const, 0x0, 4), (const, 0x8e0900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x7e48c9` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 243 | `0x7e48db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 244 | `0x7e48db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |