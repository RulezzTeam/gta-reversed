# P-code Listing: `FUN_014a206c`

> **Function:** `FUN_014a206c` | **Entry:** `0x14a206c` | **Total ops:** 352

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8d500c24, 4)` | — | — | Yes |
| `_malloc` | `0x14b0366` | — | [method.md](../malloc_0x14b0366/method.md) | No |
| `?` | `(const, 0xfff6e7e8, 4)` | — | — | Yes |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |
| `?` | `(const, 0x88, 4)` | — | — | Yes |
| `?` | `(const, 0xf6e0df14, 4)` | — | — | Yes |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `?` | `(const, 0xc4831824, 4)` | — | — | Yes |
| `?` | `(const, 0x5cd8ffff, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0xf9c6e852, 4)` | — | — | Yes |
| `?` | `(const, 0x3824548d, 4)` | — | — | Yes |
| `?` | `(const, 0xc483204e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| Alignment * | Alignment | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a2072` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x4165a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14a2079` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14a2080` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14a2087` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14a208e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c5d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14a2095` | **CBRANCH** | `` | `(ram, 0x14a209c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14a20a1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0x41c5d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14a20ac` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8d500c24, 4), (const, 0x0, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 8 | `0x14a20ac` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a20ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a20ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14a20b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x14a20b9` | **CBRANCH** | `` | `(ram, 0x14a20c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14a20c0` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14a20c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x14a20d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (const, 0x14, 4)` | Direct function call |
| 37 | `0x14a20d6` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14a20d6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14a20d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x14a20e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x14a20e5` | **CBRANCH** | `` | `(ram, 0x14a20ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14a20f2` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xfff6e7e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x14a20f2` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14a20f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14a20f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x14a20f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14a20fa` | **CBRANCH** | `` | `(ram, 0x14a210d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14a2100` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0x0, 4)` | Direct function call |
| 69 | `0x14a2100` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14a2100` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14a2100` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x14a2108` | **BRANCH** | `` | `(ram, 0x14a2268, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x14a2117` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x88, 4), (register, 0x0, 4), (const, 0x1, 4), (c...` | Indirect (virtual/computed) function call |
| 84 | `0x14a2117` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14a2117` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14a2117` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x14a211d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x14a211f` | **CBRANCH** | `` | `(ram, 0x14a2132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14a2125` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0x0, 4)` | Direct function call |
| 100 | `0x14a2125` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14a2125` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14a2125` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x14a212d` | **BRANCH** | `` | `(ram, 0x14a2268, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x14a2132` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x14a213f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x14a2146` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x14a2166` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf6e0df14, 4), (stack, 0xffffffffffffffe0, 4), (...` | Indirect (virtual/computed) function call |
| 118 | `0x14a2166` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001d3, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14a2166` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14a2166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14a2166` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x14a216f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x14a2173` | **CBRANCH** | `` | `(ram, 0x14a2181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x14a2179` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0x0, 4)` | Direct function call |
| 135 | `0x14a2179` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14a2179` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14a2179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x14a2181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 149 | `0x14a2181` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x14a2181` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x14a2185` | **CBRANCH** | `` | `(ram, 0x14a218c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x14a2190` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x14a2194` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 165 | `0x14a2194` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14a2194` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14a2194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x14a219f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x14a21a6` | **CALLIND** | `` | `(const, 0xc4831824, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 180 | `0x14a21a6` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14a21a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14a21a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x14a21ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x14a21b4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5cd8ffff, 4), (stack, 0xffffffffffffffe4, 4), (...` | Indirect (virtual/computed) function call |
| 195 | `0x14a21b4` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14a21b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14a21b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x14a21bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x14a21c1` | **CBRANCH** | `` | `(ram, 0x14a21c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x14a21c8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 211 | `0x14a21c8` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14a21c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14a21c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x14a21d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x14a21d8` | **CBRANCH** | `` | `(ram, 0x14a2208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x14a21de` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x14a21e4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xf9c6e852, 4), (const, 0x2, 4), (unique, 0x6600,...` | Indirect (virtual/computed) function call |
| 228 | `0x14a21e4` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14a21e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14a21e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x14a21ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x14a21f1` | **CBRANCH** | `` | `(ram, 0x14a21fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x14a21fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x14a2200` | **CBRANCH** | `` | `(ram, 0x14a2204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x14a2208` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x217, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x14a220f` | **CBRANCH** | `` | `(ram, 0x14a221a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x14a221c` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x14a221c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 254 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x14a221c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x14a2222` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x14a2235` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3824548d, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 262 | `0x14a2235` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14a2235` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14a2235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14a2235` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0x401a60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x14a223e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x14a2242` | **CBRANCH** | `` | `(ram, 0x14a2246, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x14a224a` | **CALLIND** | `` | `(const, 0xc483204e, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 279 | `0x14a224a` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14a224a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14a224a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x14a225c` | **BRANCH** | `` | `(ram, 0x14a20c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x14a2261` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x14a2268` | **MULTIEQUAL** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4), (ram, 0x41c5d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x14a2268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x14a226c` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 308 | `0x14a226c` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14a226c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14a226c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x14a2276` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffffd8, 4)` | Indirect (virtual/computed) function call |
| 322 | `0x14a2276` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14a2276` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14a2276` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x14a2280` | **CALLIND** | `` | `(const, 0xc483204e, 4), (stack, 0xffffffffffffffdc, 4)` | Indirect (virtual/computed) function call |
| 336 | `0x14a2280` | **INDIRECT** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x14a2280` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14a2280` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x14a2286` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x14a228c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 351 | `0x14a228c` | **COPY** | `(ram, 0x41c5d4, 4)` | `(ram, 0x41c5d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |