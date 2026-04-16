# P-code Listing: `FUN_00cbf3a0`

> **Function:** `FUN_00cbf3a0` | **Entry:** `0xcbf3a0` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `?` | `(ram, 0x130184c, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00cbee60` | `0xcbee60` | — | [method.md](../FUN_00cbee60_0xcbee60/method.md) | No |
| `FUN_00cbf4f0` | `0xcbf4f0` | — | [method.md](../FUN_00cbf4f0_0xcbf4f0/method.md) | No |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbf3ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcbf3ae` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbf3ae` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf3ae` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbf3ae` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbf3ae` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbf3b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0xcbf3b8` | **CBRANCH** | `` | `(ram, 0xcbf4ca, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcbf3be` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xcbf3c3` | **CALLIND** | `` | `(ram, 0x15576a6, 4)` | Indirect (virtual/computed) function call |
| 10 | `0xcbf3c3` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbf3c3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbf3c3` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbf3c3` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf3c3` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbf3c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xcbf3d1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 17 | `0xcbf3d1` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbf3d1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbf3d1` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbf3d1` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbf3d1` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbf3d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000152, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbf3d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbf3d1` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0xcbf3da` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 26 | `0xcbf3da` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbf3da` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcbf3da` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbf3da` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbf3da` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbf3da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbf3da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0xcbf3e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0xcbf3e7` | **CBRANCH** | `` | `(ram, 0xcbf483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0xcbf3e7` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0xcbf3ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0xcbf3f1` | **CBRANCH** | `` | `(ram, 0xcbf419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0xcbf3ff` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 39 | `0xcbf3ff` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbf3ff` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbf3ff` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbf3ff` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcbf3ff` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcbf3ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcbf3ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0xcbf40c` | **CALL** | `` | `(ram, 0xcbee60, 8), (register, 0x0, 4)` | Direct function call |
| 47 | `0xcbf40c` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbf40c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbf40c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbf40c` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcbf40c` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcbf40c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcbf40c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0xcbf417` | **BRANCH** | `` | `(ram, 0xcbf478, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0xcbf419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0xcbf41d` | **CBRANCH** | `` | `(ram, 0xcbf44e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0xcbf427` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf4f0, 8), (stack, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 58 | `0xcbf427` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcbf427` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xcbf427` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcbf427` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcbf427` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcbf427` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcbf427` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0xcbf434` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 66 | `0xcbf434` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcbf434` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcbf434` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcbf434` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcbf434` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcbf434` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xcbf434` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0xcbf441` | **CALL** | `` | `(ram, 0xcbee60, 8), (register, 0x0, 4)` | Direct function call |
| 74 | `0xcbf441` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcbf441` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcbf441` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcbf441` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcbf441` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcbf441` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcbf441` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0xcbf44c` | **BRANCH** | `` | `(ram, 0xcbf478, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0xcbf44e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0xcbf452` | **CBRANCH** | `` | `(ram, 0xcbf478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0xcbf460` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Indirect (virtual/computed) function call |
| 85 | `0xcbf460` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcbf460` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcbf460` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcbf460` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcbf460` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xcbf460` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcbf460` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0xcbf46d` | **CALL** | `` | `(ram, 0xcbee60, 8), (register, 0x0, 4)` | Direct function call |
| 93 | `0xcbf46d` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xcbf46d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcbf46d` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcbf46d` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcbf46d` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcbf46d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcbf46d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0xcbf478` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 101 | `0xcbf478` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xcbf478` | **MULTIEQUAL** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (ram, 0x130184c, 4), (ram, 0x130184c...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0xcbf478` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xcbf478` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0xcbf478` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcbf478` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0xcbf478` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcbf478` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4), (ram, 0x15576a2...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0xcbf478` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcbf478` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4), (ram, 0x15576a6...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0xcbf478` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xcbf478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0xcbf478` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0xcbf478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0xcbf481` | **BRANCH** | `` | `(ram, 0xcbf489, 1)` | Unconditional jump to target address |
| 116 | `0xcbf481` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0xcbf489` | **MULTIEQUAL** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (ram, 0x130184c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xcbf489` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0xcbf489` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xcbf489` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0xcbf489` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xcbf489` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xcbf489` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0xcbf489` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0xcbf489` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000015e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0xcbf48e` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x1000014d, 4)` | Indirect (virtual/computed) function call |
| 127 | `0xcbf48e` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcbf48e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcbf48e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xcbf48e` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xcbf48e` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xcbf48e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xcbf48e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcbf48e` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0xcbf4c2` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 136 | `0xcbf4c2` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xcbf4c2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xcbf4c2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xcbf4c2` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xcbf4c2` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xcbf4c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xcbf4c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0xcbf4c8` | **BRANCH** | `` | `(ram, 0xcbf4df, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0xcbf4d6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xcbf4dc, 4)` | Direct copy/assignment of a value |
| 145 | `0xcbf4d6` | **CALLIND** | `` | `(ram, 0x130184c, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 146 | `0xcbf4d6` | **INDIRECT** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xcbf4d6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xcbf4d6` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xcbf4d6` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xcbf4d6` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xcbf4d6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xcbf4d6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0xcbf4df` | **MULTIEQUAL** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4), (ram, 0x130184c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0xcbf4df` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0xcbf4df` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0xcbf4df` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0xcbf4df` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0xcbf4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0xcbf4df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0xcbf4e0` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 161 | `0xcbf4e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0xcbf4e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0xcbf4e9` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 164 | `0xcbf4e9` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 165 | `0xcbf4e9` | **COPY** | `(ram, 0x130184c, 4)` | `(ram, 0x130184c, 4)` | Direct copy/assignment of a value |
| 166 | `0xcbf4e9` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 167 | `0xcbf4e9` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 168 | `0xcbf4e9` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 169 | `0xcbf4e9` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |