# P-code Listing: `FUN_007fbb00`

> **Function:** `FUN_007fbb00` | **Entry:** `0x7fbb00` | **Total ops:** 338

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fae60` | `0x7fae60` | — | [method.md](../FUN_007fae60_0x7fae60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f5b10` | `0x7f5b10` | — | [method.md](../FUN_007f5b10_0x7f5b10/method.md) | No |
| `FUN_007fb810` | `0x7fb810` | — | [method.md](../FUN_007fb810_0x7fb810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| short | short | — |
| float | float | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc980e8` | `DAT_00c980e8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c980e8/code.c) | [references.md](../../data/globals/DAT_00c980e8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fbb0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9bcc0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7fbb10` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7fbb14` | **CBRANCH** | `` | `(ram, 0x7fbb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7fbb16` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x60, 4)` | Integer addition |
| 4 | `0x7fbb16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7fbb16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7fbb19` | **BRANCH** | `` | `(ram, 0x7fbb22, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x7fbb1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fae60, 8)` | Direct function call |
| 8 | `0x7fbb1b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fbb1b` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fbb1b` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fbb1b` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fbb1b` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fbb1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fbb1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7fbb22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7fbb22` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7fbb22` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fbb22` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7fbb22` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7fbb22` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7fbb22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7fbb22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7fbb30` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 24 | `0x7fbb3e` | **INT_SDIV** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 25 | `0x7fbb40` | **BRANCH** | `` | `(ram, 0x7fbb60, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x7fbb42` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7fbb45` | **BRANCH** | `` | `(ram, 0x7fbb60, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x7fbb4c` | **INT_SDIV** | `(unique, 0x10000119, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Signed integer division |
| | | | | | |
| 29 | `0x7fbb57` | **BRANCH** | `` | `(ram, 0x7fbb60, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7fbb59` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7fbb5c` | **BRANCH** | `` | `(ram, 0x7fbb60, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7fbb5e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7fbb60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x7fbb60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x6600, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7fbb66` | **CBRANCH** | `` | `(ram, 0x7fbbd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7fbb6d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc980e4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7fbb76` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100001a4, 4), (const, 0x2493, 4)` | Unsigned integer less-than (<) |
| 38 | `0x7fbb76` | **CBRANCH** | `` | `(ram, 0x7fbba3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7fbb76` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7fbb7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x7fbb8e` | **COPY** | `(ram, 0xc980e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7fbb94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980e8, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7fbb98` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x7fbb9e` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x7fbb9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7fbb9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980e8, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 47 | `0x7fbb9e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7fbb9e` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fbb9e` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7fbb9e` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7fbb9e` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7fbb9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7fbb9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7fbb9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7fbba1` | **BRANCH** | `` | `(ram, 0x7fbbef, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x7fbba3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x7fbbbc` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x7fbbbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980e8, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7fbbcb` | **INT_MULT** | `(register, 0x1c, 4)` | `(ram, 0xc980e4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x7fbbd0` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 61 | `0x7fbbd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7fbbd0` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980e8, 4), (register, 0x1c...` | Indirect (virtual/computed) function call |
| 63 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7fbbd0` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7fbbd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fbbd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fbbd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7fbbd3` | **BRANCH** | `` | `(ram, 0x7fbbef, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x7fbbd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x7fbbe7` | **CALL** | `` | `(ram, 0x7f5b10, 8), (const, 0x1c, 4), (stack, 0xc, 4), (u...` | Direct function call |
| 74 | `0x7fbbe7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fbbe7` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7fbbe7` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fbbe7` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fbbe7` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fbbe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fbbe7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fbbe7` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0xc980e4, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7fbbe7` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0xc980e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x7fbbef` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7fbbef` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7fbbef` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7fbbef` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7fbbef` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fbbef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7fbbef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x7fbbf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x7fbbf5` | **CBRANCH** | `` | `(ram, 0x7fbd0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7fbbfb` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 93 | `0x7fbbfb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7fbbfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7fbbff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x7fbc02` | **CBRANCH** | `` | `(ram, 0x7fbc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7fbc04` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| 98 | `0x7fbc04` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7fbc04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 100 | `0x7fbc04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7fbc08` | **CBRANCH** | `` | `(ram, 0x7fbc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7fbc17` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x7fbc1c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001fc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7fbc1c` | **COPY** | `(unique, 0x10000188, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 105 | `0x7fbc1c` | **COPY** | `(unique, 0x10000198, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fbc1c` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7fbc1f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x7fbc1f` | **CBRANCH** | `` | `(ram, 0x7fbc21, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7fbc1f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 110 | `0x7fbc1f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 111 | `0x7fbc1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 112 | `0x7fbc1f` | **BRANCH** | `` | `(ram, 0x7fbc1f, 1)` | Unconditional jump to target address |
| 113 | `0x7fbc1f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7fbc1f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7fbc1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7fbc1f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7fbc1f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7fbc1f` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7fbc1f` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7fbc1f` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7fbc1f` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7fbc1f` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7fbc1f` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7fbc1f` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fbc1f` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7fbc1f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7fbc1f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7fbc1f` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 129 | `0x7fbc1f` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7fbc23` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7fbc23` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 132 | `0x7fbc23` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7fbc26` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x7fbc26` | **CBRANCH** | `` | `(ram, 0x7fbc28, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7fbc26` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 136 | `0x7fbc26` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x7fbc26` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x7fbc26` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000210, 4)` | Load value from memory address |
| 139 | `0x7fbc26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000214, 4), (unique, 0x12...` | Store value to memory address |
| 140 | `0x7fbc26` | **BRANCH** | `` | `(ram, 0x7fbc26, 1)` | Unconditional jump to target address |
| 141 | `0x7fbc26` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7fbc26` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7fbc26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000194, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7fbc26` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7fbc26` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7fbc26` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7fbc26` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7fbc26` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7fbc26` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7fbc26` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7fbc26` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7fbc26` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7fbc26` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7fbc26` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 155 | `0x7fbc26` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 156 | `0x7fbc26` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 157 | `0x7fbc26` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 158 | `0x7fbc26` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 159 | `0x7fbc26` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| 160 | `0x7fbc26` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 161 | `0x7fbc26` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7fbc2d` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| 163 | `0x7fbc2d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7fbc2d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x7fbc2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7fbc31` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 167 | `0x7fbc38` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 168 | `0x7fbc46` | **INT2FLOAT** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 169 | `0x7fbc4e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 170 | `0x7fbc4e` | **CBRANCH** | `` | `(ram, 0x7fbcbb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7fbc54` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7fbc56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7fbc5b` | **BRANCH** | `` | `(ram, 0x7fbc61, 1)` | Unconditional jump to target address |
| 174 | `0x7fbc5b` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x7fbc5b` | **COPY** | `(unique, 0x10000174, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 176 | `0x7fbc5b` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7fbc61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7fbc61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7fbc61` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000017c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7fbc61` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7fbc61` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7fbc61` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7fbc61` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7fbc61` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x7fbc65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x7fbc65` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| 187 | `0x7fbc65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7fbc65` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7fbc68` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 190 | `0x7fbc6b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x7fbc6e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x7fbc6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x7fbc6f` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (unique, 0x100001c0, 4)` | Integer addition |
| 194 | `0x7fbc6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 195 | `0x7fbc6f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7fbc6f` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7fbc6f` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7fbc6f` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7fbc6f` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7fbc6f` | **CAST** | `(unique, 0x100001c0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 201 | `0x7fbc6f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7fbc77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7fbc77` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100001c8, 4)` | Floating-point addition |
| 204 | `0x7fbc77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7fbc77` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7fbc7e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 207 | `0x7fbc7e` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x7100, 4), (unique, 0x100001cc, 4)` | Integer addition |
| 208 | `0x7fbc7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 209 | `0x7fbc7e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7fbc7e` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7fbc7e` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7fbc7e` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7fbc7e` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7fbc7e` | **CAST** | `(unique, 0x100001cc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 215 | `0x7fbc7e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7fbc86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x7fbc89` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x7fbc89` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001d4, 4)` | Integer addition |
| 219 | `0x7fbc89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 220 | `0x7fbc89` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7fbc89` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7fbc89` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7fbc89` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7fbc89` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7fbc89` | **CAST** | `(unique, 0x100001d4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 226 | `0x7fbc89` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7fbc91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7fbc91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7fbc94` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 230 | `0x7fbc94` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x7100, 4), (unique, 0x100001dc, 4)` | Integer addition |
| 231 | `0x7fbc94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 232 | `0x7fbc94` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fbc94` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7fbc94` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7fbc94` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7fbc94` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7fbc94` | **CAST** | `(unique, 0x100001dc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 238 | `0x7fbc94` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7fbc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7fbc9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7fbc9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 242 | `0x7fbc9f` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001e4, 4)` | Integer addition |
| 243 | `0x7fbc9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 244 | `0x7fbc9f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fbc9f` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7fbc9f` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7fbc9f` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7fbc9f` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7fbc9f` | **CAST** | `(unique, 0x100001e4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 250 | `0x7fbc9f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7fbca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x7fbca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x7fbcaa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 254 | `0x7fbcaa` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x7100, 4), (unique, 0x100001ec, 4)` | Integer addition |
| 255 | `0x7fbcaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 256 | `0x7fbcaa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7fbcaa` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7fbcaa` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7fbcaa` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7fbcaa` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7fbcaa` | **CAST** | `(unique, 0x100001ec, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 262 | `0x7fbcaa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7fbcb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7fbcb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7fbcb5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 266 | `0x7fbcb5` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x7100, 4), (unique, 0x100001f4, 4)` | Integer addition |
| 267 | `0x7fbcb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 268 | `0x7fbcb5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7fbcb5` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7fbcb5` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7fbcb5` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7fbcb5` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7fbcb5` | **CAST** | `(unique, 0x100001f4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 274 | `0x7fbcb5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7fbcb9` | **CBRANCH** | `` | `(ram, 0x7fbc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7fbcb9` | **COPY** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x7fbcb9` | **COPY** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7fbcbb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7fbcbb` | **MULTIEQUAL** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (ram, 0xc980e0, 4), (ram, 0xc980e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7fbcbb` | **MULTIEQUAL** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (ram, 0xc980e4, 4), (ram, 0xc980e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7fbcbb` | **MULTIEQUAL** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (ram, 0xc980e8, 4), (ram, 0xc980e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7fbcbb` | **MULTIEQUAL** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4), (ram, 0xc9bcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7fbcbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x7fbcc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc980e8, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x7fbcc3` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 286 | `0x7fbcc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7fbcc3` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc980e8, 4)` | Indirect (virtual/computed) function call |
| 288 | `0x7fbcc3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7fbcc3` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7fbcc3` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7fbcc3` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7fbcc3` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7fbcc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7fbcc3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fbcc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7fbcc6` | **CALL** | `` | `(ram, 0x7fb810, 8)` | Direct function call |
| 297 | `0x7fbcc6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7fbcc6` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fbcc6` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7fbcc6` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fbcc6` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7fbcc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7fbcc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x7fbcdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x7fbcde` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 306 | `0x7fbcde` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 307 | `0x7fbcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021c, 4)` | Load value from memory address |
| 308 | `0x7fbcde` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x884888, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x7fbcde` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7fbce7` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 311 | `0x7fbce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x7fbce7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 313 | `0x7fbce7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7fbce7` | **INDIRECT** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7fbce7` | **INDIRECT** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7fbce7` | **INDIRECT** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7fbce7` | **INDIRECT** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7fbce7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7fbce7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7fbce7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x7fbcf4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc980e4, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 322 | `0x7fbcf7` | **COPY** | `(ram, 0xc980e4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x7fbcff` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 324 | `0x7fbd05` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x7fbd0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 326 | `0x7fbd0b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 327 | `0x7fbd0b` | **COPY** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4)` | Direct copy/assignment of a value |
| 328 | `0x7fbd0b` | **COPY** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4)` | Direct copy/assignment of a value |
| 329 | `0x7fbd0b` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 330 | `0x7fbd0b` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7fbd0f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7fbd15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 333 | `0x7fbd15` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 334 | `0x7fbd15` | **COPY** | `(ram, 0xc980e0, 4)` | `(ram, 0xc980e0, 4)` | Direct copy/assignment of a value |
| 335 | `0x7fbd15` | **COPY** | `(ram, 0xc980e4, 4)` | `(ram, 0xc980e4, 4)` | Direct copy/assignment of a value |
| 336 | `0x7fbd15` | **COPY** | `(ram, 0xc980e8, 4)` | `(ram, 0xc980e8, 4)` | Direct copy/assignment of a value |
| 337 | `0x7fbd15` | **COPY** | `(ram, 0xc9bcc0, 4)` | `(ram, 0xc9bcc0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SDIV** | Signed integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |