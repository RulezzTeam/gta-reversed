# P-code Listing: `FUN_00cbfe00`

> **Function:** `FUN_00cbfe00` | **Entry:** `0xcbfe00` | **Total ops:** 387

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `?` | `(ram, 0x130189c, 4)` | — | — | Yes |
| `?` | `(ram, 0x130187c, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |
| `FUN_00cbee90` | `0xcbee90` | — | [method.md](../FUN_00cbee90_0xcbee90/method.md) | No |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `FUN_00ccaec0` | `0xccaec0` | — | [method.md](../FUN_00ccaec0_0xccaec0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfe12` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x10000209, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcbfe12` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbfe12` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbfe12` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbfe12` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbfe12` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcbfe12` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbfe12` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbfe12` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbfe12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbfe12` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbfe12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbfe12` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xcbfe18` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xcbfe21` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0xcbfe2b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130189c, 4), (stack, 0x4, 4), (const, 0x0, 4), (u...` | Indirect (virtual/computed) function call |
| 16 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcbfe2b` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcbfe2b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbfe2b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbfe2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbfe2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0xcbfe48` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x130187c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 29 | `0xcbfe48` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbfe48` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcbfe48` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcbfe48` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcbfe48` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcbfe48` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcbfe48` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcbfe48` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcbfe48` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000238, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcbfe48` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0x10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcbfe48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbfe48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbfe48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcbfe48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcbfe48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcbfe48` | **COPY** | `(unique, 0x10000238, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0xcbfe51` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 46 | `0xcbfe51` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcbfe51` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbfe51` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbfe51` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbfe51` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcbfe51` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcbfe51` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcbfe51` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xcbfe51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xcbfe51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcbfe51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0xcbfe5f` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x1000020d, 4)` | Indirect (virtual/computed) function call |
| 63 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcbfe5f` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcbfe5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcbfe5f` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0xcbfe65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0xcbfe69` | **CBRANCH** | `` | `(ram, 0xcc0065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0xcbfe73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbee90, 8), (stack, 0x4, 4)` | Direct function call |
| 84 | `0xcbfe73` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xcbfe73` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xcbfe73` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xcbfe73` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcbfe73` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcbfe73` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xcbfe73` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcbfe73` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcbfe73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcbfe73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xcbfe73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0xcbfe7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 102 | `0xcbfe7d` | **CBRANCH** | `` | `(ram, 0xcc0065, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0xcbfe89` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(ram, 0x1536296, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0xcbfe8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0xcbfe96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee5, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0xcbfe96` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0xcbfe9c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0xcbfe9c` | **CBRANCH** | `` | `(ram, 0xcbfe9e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 109 | `0xcbfe9c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 110 | `0xcbfe9c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0xcbfe9c` | **BRANCH** | `` | `(ram, 0xcbfe9c, 1)` | Unconditional jump to target address |
| 112 | `0xcbfe9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0xcbfe9c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0xcbfe9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xcbfe9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0xcbfe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xcbfe9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xcbfe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xcbfe9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xcbfe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xcbfe9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xcbfe9c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0xcbfe9c` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0xcbfe9e` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x1000023c, 4), (const, 0x2, 4)` | Integer addition |
| 125 | `0xcbfe9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000244, 4), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0xcbfe9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcbfe9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcbfe9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcbfe9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xcbfe9e` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 131 | `0xcbfe9e` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| 132 | `0xcbfe9e` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0xcbfea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0xcbfea0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xcbfea0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xcbfea0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xcbfea0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0xcbfea6` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(ram, 0x13018ac, 4), (const, 0x1ec, 4)` | Integer addition |
| 139 | `0xcbfea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0xcbfea6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0xcbfec3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 142 | `0xcbfec3` | **CBRANCH** | `` | `(ram, 0xcbff9b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0xcbfec9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 144 | `0xcbfec9` | **CBRANCH** | `` | `(ram, 0xcbfeda, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0xcbfece` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 146 | `0xcbfed4` | **CBRANCH** | `` | `(ram, 0xcbff9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0xcbfee0` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(ram, 0x13018ac, 4), (const, 0x1ec, 4)` | Integer addition |
| 148 | `0xcbfee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0xcbfee0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0xcbfee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x17200, 4)` | Direct function call |
| 151 | `0xcbfee7` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xcbfee7` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0xcbfee7` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xcbfee7` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xcbfee7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xcbfee7` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xcbfee7` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xcbfee7` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xcbfee7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xcbfee7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0xcbfef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0xcbfefc` | **CBRANCH** | `` | `(ram, 0xcbff99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0xcbff08` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(ram, 0x13018ac, 4), (const, 0x1ec, 4)` | Integer addition |
| 169 | `0xcbff08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0xcbff08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0xcbff1a` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(ram, 0x13018ac, 4), (const, 0x342, 4)` | Integer addition |
| 172 | `0xcbff1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0xcbff1a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x13018ac, 4), (unique, 0x17200, 4)` | Integer addition |
| 174 | `0xcbff1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0xcbff28` | **CALL** | `` | `(ram, 0xccaec0, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| 176 | `0xcbff28` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xcbff28` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xcbff28` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0xcbff28` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0xcbff28` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0xcbff28` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0xcbff28` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0xcbff28` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0xcbff28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0xcbff28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0xcbff37` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000258, 4)` | Integer addition |
| 193 | `0xcbff37` | **CAST** | `(unique, 0x10000258, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| 194 | `0xcbff37` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0xcbff42` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (register, 0x4, 4),...` | Direct function call |
| 196 | `0xcbff42` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xcbff42` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0xcbff42` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0xcbff42` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xcbff42` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xcbff42` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xcbff42` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xcbff42` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xcbff42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xcbff42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0xcbff72` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(ram, 0x13018ac, 4), (const, 0x1ec, 4)` | Integer addition |
| 213 | `0xcbff72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0xcbff72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0xcbff82` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xfffffffffffffee0, 4), (con...` | Direct function call |
| 216 | `0xcbff82` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0xcbff82` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0xcbff82` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0xcbff82` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0xcbff82` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0xcbff82` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0xcbff82` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0xcbff82` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xcbff82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0xcbff82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0xcbff91` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xfffffffffffffee0, 4)` | Direct function call |
| 233 | `0xcbff91` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0xcbff91` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0xcbff91` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0xcbff91` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0xcbff91` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0xcbff91` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0xcbff91` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xcbff91` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xcbff91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0xcbff91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0xcbffca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (ram, 0x130187c, 4), (ram, 0x130187c...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4), (ram, 0x130189c...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (ram, 0x1536296, 1), (ram, 0x1536296...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4), (ram, 0x15576a2...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0xcbffca` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4), (ram, 0x15576a6...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0xcbffca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0xcbffd1` | **BRANCH** | `` | `(ram, 0xcbffdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0xcbffd6` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 268 | `0xcbffdc` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 269 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (ram, 0x130187c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (ram, 0x1536296, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0xcbffdc` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0xcbffdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0xcbffe0` | **CBRANCH** | `` | `(ram, 0xcbffed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0xcbffe5` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0xcbffeb` | **BRANCH** | `` | `(ram, 0xcbfff7, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0xcbffed` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0xcbfff7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0xcc0000` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000264, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than-or-equal (<=) |
| 292 | `0xcc0000` | **CBRANCH** | `` | `(ram, 0xcc0044, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 293 | `0xcc0000` | **CAST** | `(unique, 0x10000264, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0xcc0011` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 295 | `0xcc0011` | **CAST** | `(unique, 0x10000268, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 296 | `0xcc0011` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0xcc0014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 298 | `0xcc0014` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 299 | `0xcc001d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0xcc0024` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 301 | `0xcc0024` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0xcc0024` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0xcc0024` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xcc0024` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xcc0024` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0xcc0024` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xcc0024` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0xcc0024` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0xcc0024` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0xcc0024` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0xcc0024` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0xcc0024` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0x1536328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0xcc002c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0xcc0033` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0xcc003a` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 322 | `0xcc003a` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0xcc003a` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0xcc003a` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0xcc003a` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xcc003a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xcc003a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0xcc003a` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0xcc003a` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0xcc003a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0xcc003a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xcc003a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (ram, 0x130187c, 4), (ram, 0x130187c...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (ram, 0x130189c, 4), (ram, 0x130189c...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (ram, 0x1536296, 1), (ram, 0x1536296...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (ram, 0x15576a2, 4), (ram, 0x15576a2...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0xcc0065` | **MULTIEQUAL** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (ram, 0x15576a6, 4), (ram, 0x15576a6...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0xcc0065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0xcc0091` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 357 | `0xcc0091` | **INDIRECT** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0xcc0091` | **INDIRECT** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0xcc0091` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0xcc0091` | **INDIRECT** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xcc0091` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0xcc0091` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0xcc0091` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0xcc0091` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xcc0091` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xcc0091` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0xcc0091` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0xcc0098` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 375 | `0xcc0098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0xcc0098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0xcc00a1` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 378 | `0xcc00a1` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xfffffffffffffe78, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 379 | `0xcc00a1` | **COPY** | `(ram, 0x130187c, 4)` | `(ram, 0x130187c, 4)` | Direct copy/assignment of a value |
| 380 | `0xcc00a1` | **COPY** | `(ram, 0x130189c, 4)` | `(ram, 0x130189c, 4)` | Direct copy/assignment of a value |
| 381 | `0xcc00a1` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |
| 382 | `0xcc00a1` | **COPY** | `(ram, 0x1536296, 1)` | `(ram, 0x1536296, 1)` | Direct copy/assignment of a value |
| 383 | `0xcc00a1` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 384 | `0xcc00a1` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 385 | `0xcc00a1` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 386 | `0xcc00a1` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |