# P-code Listing: `FUN_014880ec`

> **Function:** `FUN_014880ec` | **Entry:** `0x14880ec` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `FUN_0148824c` | `0x148824c` | — | [method.md](../FUN_0148824c_0x148824c/method.md) | No |
| `?` | `(ram, 0x100111bc, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `FUN_0148e90c` | `0x148e90c` | — | [method.md](../FUN_0148e90c_0x148e90c/method.md) | No |
| `FUN_014881ec` | `0x14881ec` | — | [method.md](../FUN_014881ec_0x14881ec/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14880f8` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 1 | `0x14880f8` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14880f8` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14880f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14880f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14880f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14880f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14880fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 8 | `0x14880fd` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14880fd` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14880fd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14880fd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14880fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14880fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x148810e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148824c, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 15 | `0x148810e` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148810e` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148810e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148810e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148810e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148810e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148810e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1488116` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x148811a` | **CBRANCH** | `` | `(ram, 0x14881c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1488122` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x148812b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100111bc, 4), (const, 0x100112b0, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 26 | `0x148812b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148812b` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148812b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148812b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148812b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148812b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148812b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148812b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1488133` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x1488133` | **CBRANCH** | `` | `(ram, 0x14881c5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1488139` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x148813f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1488143` | **CBRANCH** | `` | `(ram, 0x1488151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1488145` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x148814f` | **BRANCH** | `` | `(ram, 0x1488194, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1488155` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x1488155` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1488155` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1488155` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1488155` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1488155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x148815b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000a9, 4), (const, 0x2, 4)` | Integer addition |
| 48 | `0x148815b` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x148816b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x148816b` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x148816b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x1488189` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (register, 0x10, 4), (stack, 0xfffff...` | Direct function call |
| 53 | `0x1488189` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1488189` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1488189` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x10, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1488189` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1488189` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1488189` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1488189` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7100, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1488194` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1488194` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1488194` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x148819b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x14881a2` | **CALL** | `` | `(ram, 0x148e90c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 70 | `0x14881a2` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14881a2` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14881a2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14881a2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14881a2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14881a2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14881a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14881a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x14881ac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x14881bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14881ec, 8), (const, 0x80000000, 4), (const, 0x10...` | Direct function call |
| 80 | `0x14881bd` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14881bd` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14881bd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14881bd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14881bd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14881bd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14881bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14881bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x14881c5` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x14881c5` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff7c, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14881c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x14881c8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x14881d1` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 98 | `0x14881d1` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14881d1` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14881d1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14881d1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14881d1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14881d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14881d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14881d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14881d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x14881d6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14881e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x14881e5` | **COPY** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4)` | Direct copy/assignment of a value |
| 110 | `0x14881e5` | **COPY** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |