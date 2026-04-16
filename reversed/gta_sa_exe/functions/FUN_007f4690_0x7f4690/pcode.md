# P-code Listing: `FUN_007f4690`

> **Function:** `FUN_007f4690` | **Entry:** `0x7f4690` | **Total ops:** 639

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
| `FUN_00803310` | `0x803310` | — | [method.md](../FUN_00803310_0x803310/method.md) | No |
| `FUN_008035c0` | `0x8035c0` | — | [method.md](../FUN_008035c0_0x8035c0/method.md) | No |
| `FUN_008042c0` | `0x8042c0` | — | [method.md](../FUN_008042c0_0x8042c0/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_00803950` | `0x803950` | — | [method.md](../FUN_00803950_0x803950/method.md) | No |
| `FUN_0080c600` | `0x80c600` | — | [method.md](../FUN_0080c600_0x80c600/method.md) | No |
| `FUN_0080c470` | `0x80c470` | — | [method.md](../FUN_0080c470_0x80c470/method.md) | No |
| `FUN_0080aa80` | `0x80aa80` | — | [method.md](../FUN_0080aa80_0x80aa80/method.md) | No |
| `FUN_0080af60` | `0x80af60` | — | [method.md](../FUN_0080af60_0x80af60/method.md) | No |
| `FUN_0080bf20` | `0x80bf20` | — | [method.md](../FUN_0080bf20_0x80bf20/method.md) | No |
| `FUN_0080c520` | `0x80c520` | — | [method.md](../FUN_0080c520_0x80c520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[255] | undefined1[255 | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4695` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7f469a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f46b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7f46b9` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 3 | `0x7f46b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7f46b9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (stack, 0x4, 4...` | Indirect (virtual/computed) function call |
| 5 | `0x7f46b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7f46b9` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f46b9` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f46b9` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f46b9` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f46b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f46b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7f46c6` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 13 | `0x7f46c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7f46c6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x7f46c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f46c6` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f46c6` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f46c6` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f46c6` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f46c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f46c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f46cf` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x7f46d9` | **CBRANCH** | `` | `(ram, 0x7f4715, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7f46db` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Integer addition |
| 25 | `0x7f46db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7f46db` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7f46db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7f46f3` | **COPY** | `(stack, 0xffffffffffffb9f0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7f46f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x4, ...` | Direct function call |
| 30 | `0x7f46f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f46f7` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f46f7` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f46f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7f46fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x7f4705` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 36 | `0x7f4705` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f4705` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f4705` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(register, 0x0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f4705` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f4705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7f470d` | **COPY** | `(stack, 0xffffffffffffbbf7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7f4715` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7f4715` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f4715` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f4715` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f4715` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f4715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7f4716` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803310, 8), (stack, 0x4, 4)` | Direct function call |
| 49 | `0x7f4716` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f4716` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f4716` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f4716` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f4716` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f4716` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7f471e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7f4720` | **CBRANCH** | `` | `(ram, 0x7f4739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7f4728` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x7f4730` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Integer addition |
| 59 | `0x7f4730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7f4730` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 61 | `0x7f4730` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f4730` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f4730` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f4730` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f4730` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f4730` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f4730` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7f4739` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f4739` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f4739` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f4739` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f4739` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f4739` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7f4740` | **COPY** | `(stack, 0xffffffffffffb9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7f4745` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x7f4747` | **CBRANCH** | `` | `(ram, 0x7f47df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f474d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 78 | `0x7f474d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7f4750` | **CBRANCH** | `` | `(ram, 0x7f47df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7f4761` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7f4767` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 82 | `0x7f4767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x7f4767` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 84 | `0x7f4767` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f4767` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f4767` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f4767` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f4767` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f4767` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f4767` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f4767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f4773` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 93 | `0x7f4773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7f4773` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x7f4773` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f4773` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f4773` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f4773` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f4773` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f4773` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f4773` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f4773` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7f477c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x7f4781` | **CBRANCH** | `` | `(ram, 0x7f47bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7f4783` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7f4783` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7f4783` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x7f479b` | **COPY** | `(stack, 0xffffffffffffb9f0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7f479f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x8, ...` | Direct function call |
| 110 | `0x7f479f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f479f` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f479f` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f479f` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f479f` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f479f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7f47a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7f47ad` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 118 | `0x7f47ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f47ad` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f47ad` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(register, 0x0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f47ad` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f47ad` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f47ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x7f47b5` | **COPY** | `(stack, 0xffffffffffffbaf7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x7f47bd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7f47bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7f47be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803310, 8), (stack, 0x8, 4)` | Direct function call |
| 133 | `0x7f47be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f47be` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f47be` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f47be` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f47be` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f47be` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f47be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7f47c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x7f47c8` | **CBRANCH** | `` | `(ram, 0x7f47df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7f47d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x7f47d6` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Integer addition |
| 144 | `0x7f47d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x7f47d6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (register, 0x0...` | Indirect (virtual/computed) function call |
| 146 | `0x7f47d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f47d6` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f47d6` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f47d6` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f47d6` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f47d6` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f47d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f47d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7f47df` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7f47df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7f47df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x7f47e3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7f47ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8035c0, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 164 | `0x7f47ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f47ec` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f47ec` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f47ec` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f47ec` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f47ec` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f47ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x7f47f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7f47f8` | **CBRANCH** | `` | `(ram, 0x7f4805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7f4804` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x7f4804` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x7f4804` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7f4813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 177 | `0x7f4813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7f4817` | **CBRANCH** | `` | `(ram, 0x7f481e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7f4819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 180 | `0x7f4819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x7f481c` | **CBRANCH** | `` | `(ram, 0x7f4877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7f4839` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8042c0, 8), (register, 0x0, 4), (stack, 0xc, 4), ...` | Direct function call |
| 183 | `0x7f4839` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f4839` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f4839` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f4839` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f4839` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f4839` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f4839` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x7f4841` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7f4843` | **CBRANCH** | `` | `(ram, 0x7f4877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7f4846` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 193 | `0x7f4846` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f4846` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f4846` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f4846` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f4846` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f4846` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f4846` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x7f4850` | **COPY** | `(stack, 0xffffffffffffb9f0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7f4854` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 202 | `0x7f4854` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f4854` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f4854` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f4854` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f4854` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f4854` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f4854` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x7f4859` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffb9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x7f4862` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 211 | `0x7f4862` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f4862` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f4862` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(register, 0x0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f4862` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f4862` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f4862` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f4862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7f486a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7f4876` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x7f4876` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7f4877` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 222 | `0x7f4877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7f4877` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7f4877` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7f4877` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7f487a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x7f487d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x7f487f` | **CBRANCH** | `` | `(ram, 0x7f488e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7f4881` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 235 | `0x7f4881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x7f4881` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7f4884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x7f4886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x7f4888` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7f488e` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 241 | `0x7f488e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7f488e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7f4891` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x7f4894` | **CBRANCH** | `` | `(ram, 0x7f4903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7f4894` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x7f4896` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 247 | `0x7f4896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7f4896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7f489f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 250 | `0x7f489f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f489f` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f489f` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f489f` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f489f` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f489f` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f489f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x7f48a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x7f48ab` | **CBRANCH** | `` | `(ram, 0x7f48c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7f48ae` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 260 | `0x7f48ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f48ae` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f48ae` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f48ae` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f48ae` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f48ae` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f48ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x7f48b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x7f48c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 269 | `0x7f48c2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x7f48c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 271 | `0x7f48c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f48c4` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f48c4` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f48c4` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f48c4` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f48c4` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f48c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x7f48cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x7f48ce` | **CBRANCH** | `` | `(ram, 0x7f48ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7f48d1` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 281 | `0x7f48d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7f48d1` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f48d1` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f48d1` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f48d1` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7f48d1` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f48d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x7f48d7` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 289 | `0x7f48d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f48d7` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f48d7` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f48d7` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f48d7` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7f48d7` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f48d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x7f48df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x7f48eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 298 | `0x7f48eb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7f48ee` | **CALL** | `` | `(ram, 0x803950, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 300 | `0x7f48ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f48ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f48ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f48ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f48ee` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f48ee` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f48ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x7f48f4` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 308 | `0x7f48f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f48f4` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f48f4` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7f48f4` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7f48f4` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7f48f4` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7f48f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x7f4903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 316 | `0x7f4903` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7f4903` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7f4903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x7f4905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x7f490c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 326 | `0x7f490c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f490c` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f490c` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f490c` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f490c` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f490c` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f490c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7f4916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x7f4918` | **CBRANCH** | `` | `(ram, 0x7f4930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7f491b` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x18, 4)` | Direct function call |
| 336 | `0x7f491b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f491b` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f491b` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7f491b` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7f491b` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7f491b` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7f491b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x7f4923` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7f492f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x7f492f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7f4931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 347 | `0x7f4931` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7f4931` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7f4931` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f4931` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f4931` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f4931` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f4931` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x7f4939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x7f493b` | **CBRANCH** | `` | `(ram, 0x7f4959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7f493e` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 357 | `0x7f493e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7f493e` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7f493e` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7f493e` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f493e` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7f493e` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7f493e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x7f4944` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x18, 4)` | Direct function call |
| 365 | `0x7f4944` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7f4944` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7f4944` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7f4944` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f4944` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f4944` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f4944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x7f494c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x7f4958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 374 | `0x7f4958` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7f495b` | **CALL** | `` | `(ram, 0x80c600, 8), (register, 0x0, 4), (register, 0x18, 4)` | Direct function call |
| 376 | `0x7f495b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f495b` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f495b` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f495b` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f495b` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f495b` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f495b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x7f4961` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x18, 4)` | Direct function call |
| 384 | `0x7f4961` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f4961` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f4961` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f4961` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f4961` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f4961` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f4961` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x7f4969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x7f496e` | **CBRANCH** | `` | `(ram, 0x7f4a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x7f4974` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x7f497c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80c470, 8), (unique, 0x7f00, 4)` | Direct function call |
| 395 | `0x7f497c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f497c` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f497c` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f497c` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f497c` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f497c` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f497c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x7f4984` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x7f4986` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x7f4991` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x7f499a` | **CALL** | `` | `(ram, 0x80aa80, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 406 | `0x7f499a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7f499a` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7f499a` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7f499a` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7f499a` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7f499a` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f499a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x7f499f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x7f49a6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x7f49b1` | **CALL** | `` | `(ram, 0x80af60, 8), (unique, 0x7f00, 4), (const, 0x10, 4)...` | Direct function call |
| 416 | `0x7f49b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7f49b1` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f49b1` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7f49b1` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f49b1` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7f49b1` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f49b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x7f49b6` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x7f49b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x7f49b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x7f49b9` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 427 | `0x7f49b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x7f49b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x7f49bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 430 | `0x7f49bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7f49bf` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7f49bf` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7f49bf` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7f49bf` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7f49bf` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f49bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x7f49c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x7f49cb` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7f49d2` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 440 | `0x7f49d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7f49d2` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7f49d2` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7f49d2` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7f49d2` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7f49d2` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7f49d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x7f49d7` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 448 | `0x7f49d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x7f49d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7f49da` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 451 | `0x7f49da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x7f49da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x7f49dd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x7f49e6` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 455 | `0x7f49e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7f49e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7f49ee` | **CALL** | `` | `(ram, 0x80bf20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 458 | `0x7f49ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f49ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f49ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f49ee` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7f49ee` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7f49ee` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7f49ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x7f49f3` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 466 | `0x7f49f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x7f49f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x7f49f6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x7f49fb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x7f4a02` | **COPY** | `(unique, 0x100003e9, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 471 | `0x7f4a02` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x7f4a03` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 473 | `0x7f4a03` | **CBRANCH** | `` | `(ram, 0x7f4a05, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7f4a03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 475 | `0x7f4a03` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 476 | `0x7f4a03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 477 | `0x7f4a03` | **BRANCH** | `` | `(ram, 0x7f4a03, 1)` | Unconditional jump to target address |
| 478 | `0x7f4a03` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7f4a03` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7f4a03` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000401, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7f4a03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7f4a03` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7f4a03` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x7f4a03` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x7f4a03` | **COPY** | `(unique, 0x100003ed, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 486 | `0x7f4a03` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x7f4a05` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 488 | `0x7f4a05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7f4a05` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7f4a05` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7f4a05` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7f4a05` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7f4a05` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7f4a05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x7f4a0a` | **PTRSUB** | `(stack, 0xffffffffffffb9bc, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 496 | `0x7f4a12` | **BRANCH** | `` | `(ram, 0x7f4abd, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x7f4a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 498 | `0x7f4a1a` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x7f4a20` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x7f4a28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80c470, 8), (unique, 0x7f00, 4)` | Direct function call |
| 501 | `0x7f4a28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7f4a28` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7f4a28` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7f4a28` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7f4a28` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7f4a28` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7f4a28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x7f4a30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x7f4a32` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7f4a3d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x7f4a46` | **CALL** | `` | `(ram, 0x80aa80, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 512 | `0x7f4a46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7f4a46` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7f4a46` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7f4a46` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7f4a46` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7f4a46` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7f4a46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x7f4a4b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x7f4a52` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x7f4a60` | **CALL** | `` | `(ram, 0x80af60, 8), (unique, 0x7f00, 4), (const, 0x100, 4...` | Direct function call |
| 522 | `0x7f4a60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7f4a60` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7f4a60` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7f4a60` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7f4a60` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7f4a60` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7f4a60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 529 | `0x7f4a65` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 530 | `0x7f4a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x7f4a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x7f4a68` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 533 | `0x7f4a68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x7f4a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x7f4a6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 536 | `0x7f4a6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7f4a6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x7f4a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x7f4a7a` | **CBRANCH** | `` | `(ram, 0x7f4ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x7f4a7d` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 546 | `0x7f4a7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7f4a7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x7f4a82` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 554 | `0x7f4a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x7f4a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7f4a85` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 557 | `0x7f4a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x7f4a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x7f4a88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 560 | `0x7f4a91` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 561 | `0x7f4a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x7f4a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x7f4a99` | **CALL** | `` | `(ram, 0x80bf20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 564 | `0x7f4a99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7f4a99` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7f4a99` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7f4a99` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7f4a99` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7f4a99` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7f4a99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x7f4a9e` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 572 | `0x7f4a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x7f4a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x7f4aa1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7f4aa6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffbbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x7f4aad` | **COPY** | `(unique, 0x100003e1, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 577 | `0x7f4aad` | **COPY** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x7f4aae` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 579 | `0x7f4aae` | **CBRANCH** | `` | `(ram, 0x7f4ab0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7f4aae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 581 | `0x7f4aae` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 582 | `0x7f4aae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 583 | `0x7f4aae` | **BRANCH** | `` | `(ram, 0x7f4aae, 1)` | Unconditional jump to target address |
| 584 | `0x7f4aae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7f4aae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7f4aae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7f4aae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7f4aae` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7f4aae` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7f4aae` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x7f4aae` | **COPY** | `(unique, 0x100003e5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 592 | `0x7f4aae` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7f4ab0` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 594 | `0x7f4ab0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7f4ab0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x7f4abd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7f4abd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (stack, 0xffffffffffffb9f...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (stack, 0xffffffffffffbaf...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (stack, 0xffffffffffffbbf...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7f4abd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x7f4abf` | **CALL** | `` | `(ram, 0x80c520, 8), (stack, 0xffffffffffffb9bc, 4)` | Direct function call |
| 610 | `0x7f4abf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7f4abf` | **INDIRECT** | `(stack, 0xffffffffffffb9f0, 4)` | `(stack, 0xffffffffffffb9f0, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7f4abf` | **INDIRECT** | `(stack, 0xffffffffffffb9f4, 4)` | `(stack, 0xffffffffffffb9f4, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7f4abf` | **INDIRECT** | `(stack, 0xffffffffffffb9f8, 1)` | `(stack, 0xffffffffffffb9f8, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7f4abf` | **INDIRECT** | `(stack, 0xffffffffffffbaf7, 1)` | `(stack, 0xffffffffffffbaf7, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7f4abf` | **INDIRECT** | `(stack, 0xffffffffffffbbf7, 1)` | `(stack, 0xffffffffffffbbf7, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7f4abf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 618 | `0x7f4ac7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 619 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 623 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 624 | `0x7f4ac7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 626 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 627 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 628 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 629 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 630 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 631 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 632 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 633 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 634 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 635 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 636 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 637 | `0x7f4ad3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 638 | `0x7f4ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |