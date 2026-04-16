_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007f4ae0`

> **Function:** `FUN_007f4ae0` | **Entry:** `0x7f4ae0` | **Total ops:** 1629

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
| `FUN_007f4690` | `0x7f4690` | — | [method.md](../FUN_007f4690_0x7f4690/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `FUN_00804290` | `0x804290` | — | [method.md](../FUN_00804290_0x804290/method.md) | No |
| `FUN_007fb160` | `0x7fb160` | — | [method.md](../FUN_007fb160_0x7fb160/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `FUN_007f44c0` | `0x7f44c0` | — | [method.md](../FUN_007f44c0_0x7f44c0/method.md) | No |
| `FUN_00803e30` | `0x803e30` | — | [method.md](../FUN_00803e30_0x803e30/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| undefined1[255] | undefined1[255 | — |
| int[16] | int[16 | — |
| uint | uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4aec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7f4b05` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 2 | `0x7f4b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7f4b05` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (stack, 0x4, 4...` | Indirect (virtual/computed) function call |
| 4 | `0x7f4b05` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f4b05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7f4b05` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f4b05` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f4b05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7f4b12` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 19 | `0x7f4b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7f4b12` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x7f4b12` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f4b12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f4b12` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f4b12` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f4b12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f4b1b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x7f4b20` | **CBRANCH** | `` | `(ram, 0x7f4b60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7f4b22` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Integer addition |
| 38 | `0x7f4b22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7f4b22` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7f4b22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f4b3a` | **COPY** | `(stack, 0xfffffffffffff998, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7f4b42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x4, ...` | Direct function call |
| 43 | `0x7f4b42` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f4b42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f4b42` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f4b42` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7f4b47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff998, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7f4b50` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 56 | `0x7f4b50` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f4b50` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f4b50` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(register, 0x0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f4b50` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x7f4b58` | **COPY** | `(stack, 0xfffffffffffffbff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7f4b60` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f4b60` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f4b60` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7f4b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7f4b69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7f4b6b` | **COPY** | `(stack, 0xfffffffffffffa00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7f4b70` | **CBRANCH** | `` | `(ram, 0x7f4be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7f4b72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 86 | `0x7f4b72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7f4b76` | **CBRANCH** | `` | `(ram, 0x7f4be3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7f4b82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x7f4b88` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 90 | `0x7f4b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7f4b88` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 92 | `0x7f4b88` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7f4b88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f4b88` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f4b88` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f4b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7f4b95` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 108 | `0x7f4b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x7f4b95` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x7f4b95` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f4b95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f4b95` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f4b95` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7f4b95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7f4b9e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 126 | `0x7f4ba3` | **CBRANCH** | `` | `(ram, 0x7f4be3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7f4ba5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7f4ba5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7f4ba5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x7f4bbd` | **COPY** | `(stack, 0xfffffffffffff998, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7f4bc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x8, ...` | Direct function call |
| 132 | `0x7f4bc5` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f4bc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f4bc5` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f4bc5` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x7f4bce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff998, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7f4bd3` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 147 | `0x7f4bd3` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f4bd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f4bd3` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(register, 0x0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f4bd3` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x7f4bdb` | **COPY** | `(stack, 0xfffffffffffffaff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7f4be3` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1), (ram, 0xc97923, 1...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7f4be3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7f4be3` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7f4be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x7f4bee` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7f4bf3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x1c, 4)` | Integer addition |
| 177 | `0x7f4bf3` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 178 | `0x7f4bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 179 | `0x7f4bf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x7f4bf3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7f4bf7` | **CBRANCH** | `` | `(ram, 0x7f4c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7f4bf9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x20, 4)` | Integer addition |
| 183 | `0x7f4bf9` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 184 | `0x7f4bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 185 | `0x7f4bf9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7f4bfd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7f4c02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x7f4c04` | **CBRANCH** | `` | `(ram, 0x7f4c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7f4c06` | **COPY** | `(register, 0xc, 4)` | `(const, 0x9004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7f4c0b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x30, 4)` | Integer addition |
| 191 | `0x7f4c0b` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 192 | `0x7f4c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 193 | `0x7f4c0b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7f4c0b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7f4c0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x7f4c11` | **CBRANCH** | `` | `(ram, 0x7f4c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7f4c14` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x7f4c19` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x7f4c22` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 200 | `0x7f4c22` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f4c22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f4c22` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f4c22` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x7f4c27` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7f4c27` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7f4c27` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7f4c27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7f4c27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x7f4c2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x7f4c30` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x7f4c35` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x7f4c3b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x7f4c43` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x7f4c4c` | **COPY** | `(stack, 0xfffffffffffff9b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x7f4c50` | **COPY** | `(stack, 0xfffffffffffff9a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7f4c54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f4690, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 237 | `0x7f4c54` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f4c54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f4c54` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f4c54` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x7f4c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x7f4c64` | **CBRANCH** | `` | `(ram, 0x7f4c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x7f4c69` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x7f4c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 257 | `0x7f4c72` | **COPY** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1)` | Direct copy/assignment of a value |
| 258 | `0x7f4c72` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 259 | `0x7f4c72` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7f4c87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0xfffffffffffff9b0, 4), (stac...` | Direct function call |
| 261 | `0x7f4c87` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f4c87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f4c87` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(unique, 0x1000065e, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7f4c87` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7f4c87` | **COPY** | `(unique, 0x1000065e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x7f4c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x7f4c93` | **CBRANCH** | `` | `(ram, 0x7f4cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7f4c96` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 282 | `0x7f4c96` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f4c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7f4c96` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f4c96` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x7f4c9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x7f4caa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 295 | `0x7f4caa` | **COPY** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1)` | Direct copy/assignment of a value |
| 296 | `0x7f4caa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 297 | `0x7f4caa` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x7f4caf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 299 | `0x7f4caf` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000656, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x7f4caf` | **INT_RIGHT** | `(unique, 0x10000656, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 301 | `0x7f4cb1` | **CBRANCH** | `` | `(ram, 0x7f4f90, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7f4cb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x7f4cb7` | **INT_AND** | `(unique, 0x100001fc, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x7f4cba` | **CBRANCH** | `` | `(ram, 0x7f4ccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x7f4cbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804290, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 306 | `0x7f4cbe` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f4cbe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f4cbe` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7f4cbe` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x7f4cc6` | **BRANCH** | `` | `(ram, 0x7f4fa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x7f4ccc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb160, 8), (register, 0x0, 4)` | Direct function call |
| 325 | `0x7f4ccc` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f4ccc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f4ccc` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7f4ccc` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x7f4cd3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7f4ce1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 344 | `0x7f4ce1` | **CBRANCH** | `` | `(ram, 0x7f4e80, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7f4ce7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7f4ce7` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7f4ce7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7f4ce7` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff998, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7f4ce7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x7f4cf8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x7f4d01` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 365 | `0x7f4d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 366 | `0x7f4d01` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (stack, 0x4, 4...` | Indirect (virtual/computed) function call |
| 367 | `0x7f4d01` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7f4d01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f4d01` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f4d01` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f4d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7f4d15` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 386 | `0x7f4d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x7f4d15` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 388 | `0x7f4d15` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f4d15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f4d15` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7f4d15` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7f4d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7f4d1e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 407 | `0x7f4d23` | **CBRANCH** | `` | `(ram, 0x7f4d6a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x7f4d2c` | **COPY** | `(stack, 0xfffffffffffff9b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x7f4d34` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Integer addition |
| 410 | `0x7f4d34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x7f4d34` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 412 | `0x7f4d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7f4d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x4, ...` | Direct function call |
| 414 | `0x7f4d4c` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7f4d4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f4d4c` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7f4d4c` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x7f4d51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 432 | `0x7f4d5a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 433 | `0x7f4d5a` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7f4d5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7f4d5a` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(register, 0x0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7f4d5a` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x7f4d62` | **COPY** | `(stack, 0xfffffffffffffbff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x7f4d6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 452 | `0x7f4d6a` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7f4d6a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7f4d6a` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7f4d6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x7f4d6c` | **COPY** | `(stack, 0xfffffffffffffa00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x7f4d71` | **CBRANCH** | `` | `(ram, 0x7f4de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x7f4d73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 471 | `0x7f4d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 472 | `0x7f4d77` | **CBRANCH** | `` | `(ram, 0x7f4de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x7f4d84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x7f4d8a` | **INT_ADD** | `(unique, 0x1000068e, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Integer addition |
| 475 | `0x7f4d8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x7f4d8a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0x8, 4...` | Indirect (virtual/computed) function call |
| 477 | `0x7f4d8a` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7f4d8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7f4d8a` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7f4d8a` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7f4d8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7f4d97` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Integer addition |
| 496 | `0x7f4d97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x7f4d97` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 498 | `0x7f4d97` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7f4d97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7f4d97` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7f4d97` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7f4d97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7f4da0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 517 | `0x7f4da5` | **CBRANCH** | `` | `(ram, 0x7f4de5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x7f4da7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7f4da7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x7f4da7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 521 | `0x7f4dbf` | **COPY** | `(stack, 0xfffffffffffff9a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x7f4dc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001e, 4), (stack, 0x8, ...` | Direct function call |
| 523 | `0x7f4dc7` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7f4dc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7f4dc7` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7f4dc7` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x7f4dcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 541 | `0x7f4dd5` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 542 | `0x7f4dd5` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7f4dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7f4dd5` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(register, 0x0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7f4dd5` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x7f4ddd` | **COPY** | `(stack, 0xfffffffffffffaff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x7f4de5` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1), (ram, 0xc97923, 1...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7f4de5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7f4de5` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7f4de5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 577 | `0x7f4df0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x30, 4)` | Integer addition |
| 578 | `0x7f4df0` | **INT_ADD** | `(unique, 0x10000696, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 579 | `0x7f4df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 580 | `0x7f4df0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7f4df4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x7f4df6` | **CBRANCH** | `` | `(ram, 0x7f4e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x7f4df9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 584 | `0x7f4dfe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x7f4e07` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7f00, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 586 | `0x7f4e07` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7f4e07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7f4e07` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7f4e07` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x7f4e0c` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7f4e0c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7f4e0c` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7f4e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x7f4e10` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 621 | `0x7f4e10` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7f4e10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7f4e10` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7f4e10` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x584, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x7f4e15` | **INT_ADD** | `(unique, 0x1000069a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 639 | `0x7f4e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x7f4e15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x7f4e1d` | **INT_ADD** | `(unique, 0x1000069e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 642 | `0x7f4e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x7f4e1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x7f4e24` | **INT_ADD** | `(unique, 0x100006a2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 645 | `0x7f4e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x7f4e24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7f4e2d` | **INT_ADD** | `(unique, 0x100006a6, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 648 | `0x7f4e2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x7f4e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7f4e30` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 651 | `0x7f4e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x7f4e30` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000462, 2)` | Zero-extend integer to a larger bit-width |
| 653 | `0x7f4e30` | **PIECE** | `(unique, 0x10000462, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 654 | `0x7f4e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x7f4e37` | **CALL** | `` | `(ram, 0x7faec0, 8), (register, 0x0, 4)` | Direct function call |
| 656 | `0x7f4e37` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7f4e37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7f4e37` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(unique, 0x17200, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(register, 0x0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(unique, 0x17200, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(unique, 0x17200, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7f4e37` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x7f4e3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 674 | `0x7f4e40` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x7f4e45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 676 | `0x7f4e4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x7f4e50` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffa00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 678 | `0x7f4e58` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 679 | `0x7f4e61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f4690, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 680 | `0x7f4e61` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7f4e61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7f4e61` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(stack, 0xfffffffffffff998, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7f4e61` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x7f4e69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 698 | `0x7f4e69` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7f4e69` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7f4e69` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7f4e69` | **PTRSUB** | `(unique, 0x100005b9, 4)` | `(register, 0x10, 4), (const, 0xfffff9c0, 4)` | Pointer subtraction or struct field offset access |
| 702 | `0x7f4e69` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005b9, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x7f4e6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 704 | `0x7f4e6f` | **CBRANCH** | `` | `(ram, 0x7f4ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x7f4e75` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 706 | `0x7f4e78` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffff998, 4)` | Signed integer less-than (<) |
| 707 | `0x7f4e78` | **CBRANCH** | `` | `(ram, 0x7f4ce7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x7f4e80` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff998, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff998, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff99c, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a0, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a8, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9ac, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b0, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b4, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9b8, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9bc, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9c0, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa00, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaff, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7f4e80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbff, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x7f4e82` | **INT_ADD** | `(unique, 0x100006ae, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 726 | `0x7f4e82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x7f4e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x7f4e85` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise AND |
| 729 | `0x7f4e85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 730 | `0x7f4e87` | **CBRANCH** | `` | `(ram, 0x7f4ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x7f4e89` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 732 | `0x7f4e89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x7f4e8b` | **CBRANCH** | `` | `(ram, 0x7f4eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x7f4e8d` | **COPY** | `(stack, 0xfffffffffffff984, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x7f4e8f` | **PTRSUB** | `(stack, 0xfffffffffffff97c, 4)` | `(register, 0x10, 4), (const, 0xfffff9c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x7f4e95` | **PTRSUB** | `(stack, 0xfffffffffffff974, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x7f4e9f` | **BRANCH** | `` | `(ram, 0x7f4edc, 1)` | Unconditional jump to target address |
| | | | | | |
| 738 | `0x7f4ea1` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x1000053d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 739 | `0x7f4ea1` | **INT_SLESS** | `(unique, 0x1000047f, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000047b, 4)` | Signed integer less-than (<) |
| | | | | | |
| 740 | `0x7f4ea2` | **CBRANCH** | `` | `(ram, 0x7f4eb4, 1), (unique, 0x1000047f, 1)` | Conditional branch based on boolean condition |
| 741 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x10000480, 1)` | `(ram, 0xc97923, 1), (ram, 0xc97923, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x10000481, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x10000485, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004ad, 4)` | `(stack, 0xfffffffffffff998, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004b1, 4)` | `(stack, 0xfffffffffffff99c, 4), (stack, 0xfffffffffffff99...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004b5, 4)` | `(stack, 0xfffffffffffff9a0, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004b9, 4)` | `(stack, 0xfffffffffffff9a4, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(stack, 0xfffffffffffff9a8, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004c1, 4)` | `(stack, 0xfffffffffffff9ac, 4), (stack, 0xfffffffffffff9a...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004c5, 4)` | `(stack, 0xfffffffffffff9b0, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004c9, 4)` | `(stack, 0xfffffffffffff9b4, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004cd, 4)` | `(stack, 0xfffffffffffff9b8, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004d1, 4)` | `(stack, 0xfffffffffffff9bc, 4), (stack, 0xfffffffffffff9b...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004d5, 4)` | `(stack, 0xfffffffffffff9c0, 4), (stack, 0xfffffffffffff9c...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004d9, 1)` | `(stack, 0xfffffffffffffa00, 1), (stack, 0xfffffffffffffa0...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004da, 1)` | `(stack, 0xfffffffffffffaff, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x100004db, 1)` | `(stack, 0xfffffffffffffbff, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7f4ea2` | **MULTIEQUAL** | `(unique, 0x1000053d, 4)` | `(unique, 0x1000047b, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x7f4ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 760 | `0x7f4ea4` | **PTRSUB** | `(unique, 0x100005d1, 4)` | `(register, 0x10, 4), (const, 0xfffff9c0, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x7f4ea4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005d1, 4), (unique, 0x1000047b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x7f4ea9` | **CALL** | `` | `(ram, 0x802740, 8), (unique, 0x17200, 4)` | Direct function call |
| 763 | `0x7f4ea9` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(unique, 0x10000480, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7f4ea9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000481, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7f4ea9` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(unique, 0x10000485, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(unique, 0x100004ad, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(unique, 0x100004b1, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(unique, 0x100004b5, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(unique, 0x100004b9, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(unique, 0x100004bd, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(unique, 0x100004c1, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(unique, 0x100004c5, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(unique, 0x100004c9, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(unique, 0x100004cd, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(unique, 0x100004d1, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(unique, 0x100004d5, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(unique, 0x100004d9, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(unique, 0x100004da, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7f4ea9` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(unique, 0x100004db, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x7f4eb5` | **CALL** | `` | `(ram, 0x7fb020, 8), (register, 0x0, 4)` | Direct function call |
| 781 | `0x7f4eb5` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(unique, 0x10000480, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7f4eb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000481, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7f4eb5` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(unique, 0x10000485, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff998, 4)` | `(unique, 0x100004ad, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff99c, 4)` | `(unique, 0x100004b1, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9a0, 4)` | `(unique, 0x100004b5, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9a4, 4)` | `(unique, 0x100004b9, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9a8, 4)` | `(unique, 0x100004bd, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9ac, 4)` | `(unique, 0x100004c1, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9b0, 4)` | `(unique, 0x100004c5, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9b4, 4)` | `(unique, 0x100004c9, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9b8, 4)` | `(unique, 0x100004cd, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9bc, 4)` | `(unique, 0x100004d1, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffff9c0, 4)` | `(unique, 0x100004d5, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffffa00, 1)` | `(unique, 0x100004d9, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffffaff, 1)` | `(unique, 0x100004da, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7f4eb5` | **INDIRECT** | `(stack, 0xfffffffffffffbff, 1)` | `(unique, 0x100004db, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x7f4ebd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x7f4ec9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 800 | `0x7f4ec9` | **COPY** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1)` | Direct copy/assignment of a value |
| 801 | `0x7f4ec9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 802 | `0x7f4ec9` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x7f4eca` | **COPY** | `(stack, 0xfffffffffffff984, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x7f4edc` | **CALL** | `` | `(ram, 0x7f44c0, 8), (stack, 0xfffffffffffff974, 4), (cons...` | Direct function call |
| 805 | `0x7f4edc` | **INDIRECT** | `(ram, 0xc97923, 1)` | `(ram, 0xc97923, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7f4edc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)