# P-code Listing: `FUN_005a8660`

> **Function:** `FUN_005a8660` | **Entry:** `0x5a8660` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8660` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1 | `0x5a866b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x5a866d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 3 | `0x5a866d` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 4 | `0x5a866f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x5a8671` | **CBRANCH** | `` | `(ram, 0x5a8679, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5a8673` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000118, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x5a8679` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5a8679` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (unique, 0x10000108, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x5a867b` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x5a8681` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x5a8691` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100000f8, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x5a8694` | **CBRANCH** | `` | `(ram, 0x5a8790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a86a0` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x5a86a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f8, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x5a86af` | **CBRANCH** | `` | `(ram, 0x5a8792, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5a86c0` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 17 | `0x5a86c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a86c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5a86d7` | **CALL** | `(unique, 0x1000011f, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 20 | `0x5a86d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a86d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a86d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a86dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5a86df` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 25 | `0x5a86df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a86df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5a86f7` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x5a86fe` | **INT2FLOAT** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 29 | `0x5a8707` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000071, 4), (unique, 0x1...` | Direct function call |
| 30 | `0x5a8707` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a8707` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5a8713` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5a8719` | **CBRANCH** | `` | `(ram, 0x5a8739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5a872f` | **CALL** | `(unique, 0x10000127, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 35 | `0x5a872f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a872f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a872f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5a8734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5a8737` | **BRANCH** | `` | `(ram, 0x5a8755, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x5a874d` | **CALL** | `(unique, 0x10000123, 4)` | `(ram, 0x7170c0, 8), (const, 0xd2, 4), (const, 0xd2, 4), (...` | Direct function call |
| 41 | `0x5a874d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a874d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5a874d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5a8752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x5a8755` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 46 | `0x5a8755` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a8755` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5a8755` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a8755` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5a8755` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5a8763` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000f8, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x5a8773` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 53 | `0x5a8775` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5a877e` | **INT2FLOAT** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 55 | `0x5a8785` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100000c9, 4), (unique, 0x1...` | Direct function call |
| 56 | `0x5a8785` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a8785` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5a878e` | **BRANCH** | `` | `(ram, 0x5a8792, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5a8792` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5a8792` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x5a87ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x5a87ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5a87ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5a87b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x5a87b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5a87b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x5a87b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x5a87b4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 69 | `0x5a87b4` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |