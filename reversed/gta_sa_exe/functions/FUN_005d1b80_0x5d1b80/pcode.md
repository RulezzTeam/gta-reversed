_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005d1b80`

> **Function:** `FUN_005d1b80` | **Entry:** `0x5d1b80` | **Total ops:** 3463

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0069f910` | `0x69f910` | — | [method.md](../FUN_0069f910_0x69f910/method.md) | No |
| `FUN_00718690` | `0x718690` | — | [method.md](../FUN_00718690_0x718690/method.md) | No |
| `FUN_005d0f50` | `0x5d0f50` | — | [method.md](../FUN_005d0f50_0x5d0f50/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `?` | `0x85811c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb78a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5d1b8f` | **CBRANCH** | `` | `(ram, 0x5d1b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d1b91` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0xb78a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d1b96` | **BRANCH** | `` | `(ram, 0x5d1bad, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5d1b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5d1b9f` | **CBRANCH** | `` | `(ram, 0x5d1ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d1ba1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x86bb1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d1ba6` | **BRANCH** | `` | `(ram, 0x5d1bad, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5d1ba8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8663b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5d1bad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5d1bb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 11 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d1bb2` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5d1bb2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5d1bc4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5d1bcd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5d1bd6` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 65 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d1bd6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d1bd6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5d1bdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5d1be0` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5d1be5` | **CALL** | `` | `(ram, 0x69f910, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 119 | `0x5d1be5` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5d1be5` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5d1be5` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5d1be5` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5d1be5` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5d1be5` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5d1be5` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5d1be5` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5d1be5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5d1be5` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x5d1beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x718690, 8), (unique, 0x6600, 4)` | Direct function call |
| 172 | `0x5d1beb` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5d1beb` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5d1beb` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5d1beb` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5d1beb` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5d1beb` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5d1beb` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5d1beb` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5d1beb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5d1beb` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x5d1bf6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 225 | `0x5d1bf6` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x7100, 4), (unique, 0x1000013d, 4)` | Integer addition |
| 226 | `0x5d1bf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 227 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5d1bf6` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5d1bf6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5d1bf6` | **CAST** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 279 | `0x5d1bf6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x5d1bfb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x16, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 281 | `0x5d1bfb` | **CBRANCH** | `` | `(ram, 0x5d1c0e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5d1bfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x5d1c02` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4), (const, 0x16, 4)` | Integer addition |
| 284 | `0x5d1c02` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5d1c06` | **CALL** | `` | `(ram, 0x69f910, 8), (unique, 0x6600, 4), (unique, 0x7600, 4)` | Direct function call |
| 286 | `0x5d1c06` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5d1c06` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5d1c06` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5d1c06` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5d1c06` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5d1c06` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5d1c06` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5d1c06` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5d1c06` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5d1c06` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x5d1c0e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x1b, 4)` | Integer addition |
| 339 | `0x5d1c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 340 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (ram, 0x8cc381, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (ram, 0x8cdee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (ram, 0x8cdee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5d1c0e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (ram, 0x96918c, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (ram, 0xb6f0dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (ram, 0xb70144, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (ram, 0xb7014a, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (ram, 0xb7014b, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (ram, 0xb7014c, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (ram, 0xb7014d, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (ram, 0xb7014e, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (ram, 0xb70158, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (ram, 0xb7015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (ram, 0xb7290c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (ram, 0xb72959, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (ram, 0xb73402, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (ram, 0xb79e3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (ram, 0xb79e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (ram, 0xb79e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (ram, 0xb9b7ec, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (ram, 0xb9b7ed, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (ram, 0xb9b7ee, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (ram, 0xba6774, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (ram, 0xc228a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x5d1c0e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5d1c0e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x5d1c0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x5d1c0e` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 444 | `0x5d1c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x5d1c12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d0f50, 8)` | Direct function call |
| 446 | `0x5d1c12` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5d1c12` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5d1c12` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5d1c12` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5d1c12` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5d1c12` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5d1c12` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5d1c12` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5d1c12` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5d1c12` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x5d1c17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 499 | `0x5d1c17` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5d1c17` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5d1c17` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5d1c17` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5d1c17` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5d1c17` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5d1c17` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5d1c17` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5d1c17` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x5d1c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000151, 4), (ram, 0xb7291...` | Store value to memory address |
| 551 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5d1c1e` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5d1c1e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5d1c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x5d1c1e` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x5d1c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7290c, 4)` | Store value to memory address |
| 605 | `0x5d1c27` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5d1c27` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5d1c27` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5d1c27` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5d1c27` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5d1c27` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5d1c27` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5d1c27` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5d1c27` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5d1c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x5d1c2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x5d1c32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9cc, 4)` | Store value to memory address |
| 659 | `0x5d1c32` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5d1c32` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5d1c32` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5d1c32` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5d1c32` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5d1c32` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5d1c32` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5d1c32` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5d1c32` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 710 | `0x5d1c3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d0, 4)` | Store value to memory address |
| 711 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5d1c3a` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5d1c3a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5d1c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x5d1c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d4, 4)` | Store value to memory address |
| 764 | `0x5d1c42` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5d1c42` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5d1c42` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5d1c42` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5d1c42` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5d1c42` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5d1c42` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5d1c42` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5d1c42` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5d1c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x5d1c4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7015c, 4)` | Store value to memory address |
| 817 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5d1c4b` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5d1c4b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5d1c4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x5d1c54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb70158, 4)` | Store value to memory address |
| 870 | `0x5d1c54` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x5d1c54` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5d1c54` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5d1c54` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5d1c54` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5d1c54` | **INDIRECT** | `(ram, 0x96918c, 1)` | `(ram, 0x96918c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb6f0dc, 4)` | `(ram, 0xb6f0dc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70144, 1)` | `(ram, 0xb70144, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7014a, 1)` | `(ram, 0xb7014a, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7014b, 1)` | `(ram, 0xb7014b, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7014c, 1)` | `(ram, 0xb7014c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7014d, 1)` | `(ram, 0xb7014d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7014e, 1)` | `(ram, 0xb7014e, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb70158, 4)` | `(ram, 0xb70158, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7015c, 4)` | `(ram, 0xb7015c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7290c, 4)` | `(ram, 0xb7290c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb79e40, 4)` | `(ram, 0xb79e40, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb79e44, 4)` | `(ram, 0xb79e44, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb9b7ec, 1)` | `(ram, 0xb9b7ec, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb9b7ed, 1)` | `(ram, 0xb9b7ed, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5d1c54` | **INDIRECT** | `(ram, 0xb9b7ee, 1)` | `(ram, 0xb9b7ee, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5d1c54` | **INDIRECT** | `(ram, 0xba6774, 4)` | `(ram, 0xba6774, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5d1c54` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5d1c54` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 922 | `0x5d1c5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000155, 4), (ram, 0xb7015...` | Store value to memory address |
| 923 | `0x5d1c5f` | **INDIRECT** | `(ram, 0x8cc381, 1)` | `(ram, 0x8cc381, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5d1c5f` | **INDIRECT** | `(ram, 0x8cdee4, 4)` | `(ram, 0x8cdee4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5d1c5f` | **INDIRECT** | `(ram, 0x8cdee8, 4)` | `(ram, 0x8cdee8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5d1c5f` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5d1c5f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)