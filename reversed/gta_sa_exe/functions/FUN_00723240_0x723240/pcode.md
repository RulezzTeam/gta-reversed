# P-code Listing: `FUN_00723240`

> **Function:** `FUN_00723240` | **Entry:** `0x723240` | **Total ops:** 320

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
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_007f0e30` | `0x7f0e30` | — | [method.md](../FUN_007f0e30_0x7f0e30/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00749b20` | `0x749b20` | — | [method.md](../FUN_00749b20_0x749b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723247` | **COPY** | `(unique, 0x100000ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x723249` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc8025c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x723250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 3 | `0x723250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x723250` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x723250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x723250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x723250` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x723250` | **MULTIEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000ff, 1), (unique, 0x100000fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x723250` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x723250` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x723253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x723255` | **CBRANCH** | `` | `(ram, 0x72333e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x72325d` | **CBRANCH** | `` | `(ram, 0x7232b9, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x72325d` | **BOOL_NEGATE** | `(unique, 0x10000100, 1)` | `(unique, 0x100000fa, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 24 | `0x72326b` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x72326b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x72326b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (unique, 0x100001...` | Indirect (virtual/computed) function call |
| 27 | `0x72326b` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72326b` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72326b` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72326b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72326b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72326b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72326b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72326b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72326b` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xc4028c, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x72326b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x72327b` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x72327b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x72327b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (unique, 0x1000010...` | Indirect (virtual/computed) function call |
| 45 | `0x72327b` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x72327b` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x72327b` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72327b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72327b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72327b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72327b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x72327b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x72327b` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc40290, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x72327b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x72328b` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 61 | `0x72328b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x72328b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (unique, 0x1000010...` | Indirect (virtual/computed) function call |
| 63 | `0x72328b` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x72328b` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x72328b` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x72328b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72328b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72328b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72328b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x72328b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x72328b` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xc40294, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x72328b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x723297` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x723297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x723297` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x723297` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x723297` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x723297` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x723297` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x723297` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x723297` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x723297` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x723297` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x723297` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x723297` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x723297` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x723297` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x723297` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x723297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7232a4` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 96 | `0x7232a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7232a4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x7232a4` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7232a4` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7232a4` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7232a4` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7232a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7232a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7232a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7232a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7232a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7232b1` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 113 | `0x7232b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7232b1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x7232b1` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7232b1` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7232b1` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7232b1` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7232b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7232b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7232b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7232b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7232b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7232b7` | **COPY** | `(unique, 0x100000fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7232b9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc7c700, 4)` | P-code operation |
| 131 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7232b9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7232b9` | **MULTIEQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000fa, 1), (unique, 0x100000fc, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7232b9` | **COPY** | `(unique, 0x10000132, 4)` | `(ram, 0xc7c6f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7232c5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 144 | `0x7232c5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x7232cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x7232cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7232cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7232d2` | **CALLOTHER** | `(unique, 0x10000152, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 149 | `0x7232d2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000152, 10)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7232d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7232d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7232e3` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x7232e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7232e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7232e7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 156 | `0x7232e7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x7232ed` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000160, 4)` | P-code operation |
| 158 | `0x7232ed` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 159 | `0x7232ed` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7232f1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 161 | `0x7232f5` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 162 | `0x7232f5` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7232f5` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7232f5` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7232f5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7232f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7232f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7232f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7232f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x7232fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x723302` | **CALL** | `` | `(ram, 0x7f0e30, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 177 | `0x723302` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x723302` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x723302` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x723302` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x723302` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x723302` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x723302` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x723302` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x723302` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x723302` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x723302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x723302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x723302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x723307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000164, 4)` | Load value from memory address |
| 191 | `0x723307` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x723307` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x72330a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 194 | `0x72330a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x72330a` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x72330d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016c, 4)` | Load value from memory address |
| 197 | `0x72330d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x72330d` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x723329` | **COPY** | `(ram, 0xc7c623, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x723330` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x10000132, 4), (unique, 0x1...` | Direct function call |
| 201 | `0x723330` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x723330` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x723330` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x723330` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(unique, 0x17000, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x723330` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(unique, 0x17000, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x723330` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(unique, 0x17000, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x723330` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x723330` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x723330` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x723330` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x723330` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x723330` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x723330` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x723330` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x7210d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x723336` | **CALL** | `` | `(ram, 0x749b20, 8), (unique, 0x10000132, 4)` | Direct function call |
| 216 | `0x723336` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x723336` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x723336` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x723336` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x723336` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x723336` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x723336` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x723336` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x723336` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x723336` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x723336` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x723336` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x723336` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x72333e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x72333e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x72333e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x72333e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x72333e` | **MULTIEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000fa, 1), (unique, 0x100000fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x72333e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x723347` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000170, 4), (const, 0xc802e8, 4)` | Signed integer less-than (<) |
| 245 | `0x723347` | **CBRANCH** | `` | `(ram, 0x723250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 246 | `0x723347` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x723353` | **CBRANCH** | `` | `(ram, 0x72338c, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x723363` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 249 | `0x723363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x723363` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (ram, 0xc4028c, 4)` | Indirect (virtual/computed) function call |
| 251 | `0x723363` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x723363` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x723363` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x723363` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x723363` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x723363` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x723363` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x723363` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x723363` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x723363` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x723363` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x723363` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x723363` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x723363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x723375` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 266 | `0x723375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x723375` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (ram, 0xc40290, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x723375` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x723375` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x723375` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x723375` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x723375` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x723375` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x723375` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x723375` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x723375` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x723375` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x723375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x723375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x723375` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x723375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x723386` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 283 | `0x723386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x723386` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (ram, 0xc40294, 4)` | Indirect (virtual/computed) function call |
| 285 | `0x723386` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x723386` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x723386` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x723386` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x723386` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x723386` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x723386` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x723386` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x723386` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x723386` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x723386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x723386` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x723386` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x723386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x72338c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x72338f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 310 | `0x72338f` | **COPY** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4)` | Direct copy/assignment of a value |
| 311 | `0x72338f` | **COPY** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4)` | Direct copy/assignment of a value |
| 312 | `0x72338f` | **COPY** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4)` | Direct copy/assignment of a value |
| 313 | `0x72338f` | **COPY** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1)` | Direct copy/assignment of a value |
| 314 | `0x72338f` | **COPY** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1)` | Direct copy/assignment of a value |
| 315 | `0x72338f` | **COPY** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1)` | Direct copy/assignment of a value |
| 316 | `0x72338f` | **COPY** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1)` | Direct copy/assignment of a value |
| 317 | `0x72338f` | **COPY** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4)` | Direct copy/assignment of a value |
| 318 | `0x72338f` | **COPY** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4)` | Direct copy/assignment of a value |
| 319 | `0x72338f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |