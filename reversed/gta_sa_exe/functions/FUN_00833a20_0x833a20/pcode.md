# P-code Listing: `FUN_00833a20`

> **Function:** `FUN_00833a20` | **Entry:** `0x833a20` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9af90, 4)` | — | — | Yes |
| `?` | `0x858194` | — | — | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_008265a0` | `0x8265a0` | — | [method.md](../FUN_008265a0_0x8265a0/method.md) | No |
| `___crtMessageBoxA` | `0x835177` | — | [method.md](../crtMessageBoxA_0x835177/method.md) | No |
| `__exit` | `0x823cbf` | — | [method.md](../exit_0x823cbf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| int | int | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833a25` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x88dd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x833a2a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x833a2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x833a34` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0x833a41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x833a43` | **CBRANCH** | `` | `(ram, 0x833a64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x833a45` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x833a4e` | **CALLIND** | `` | `(ram, 0xc9af90, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x833a4e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x833a4e` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x833a4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x833a4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x833a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x833a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x833a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x833a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x833a52` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x833a56` | **BRANCH** | `` | `(ram, 0x833b62, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x833a67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x833a68` | **CBRANCH** | `` | `(ram, 0x833a7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x833a6f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x88dc68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x833a7b` | **BRANCH** | `` | `(ram, 0x833a8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x833a82` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x88dba8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x833a8e` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x833a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x833a96` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x833a9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858194, 8), (const, 0x0, 4), (unique, 0x6800, 4),...` | Direct function call |
| 26 | `0x833a9e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x833a9e` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x833a9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x833a9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x833a9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x833a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x833a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x833aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x833aa6` | **CBRANCH** | `` | `(ram, 0x833abb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x833ab4` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 36 | `0x833ab4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x833ab4` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x833ab4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x833ab4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x833ab4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x833ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x833ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x833abb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x833abb` | **MULTIEQUAL** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (ram, 0xc9af90, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x833abb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x833abb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x833abb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x833abb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x833abb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x833abb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x833ac1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x833ac8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6800, 4)` | Direct function call |
| 53 | `0x833ac8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x833ac8` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x833ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x833ac8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x833ac8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x833ac8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x833ac8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x833ace` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 61 | `0x833ad4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 62 | `0x833ad4` | **CBRANCH** | `` | `(ram, 0x833aff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x833ad6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x833add` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6800, 4)` | Direct function call |
| 65 | `0x833add` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x833add` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x833add` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x833add` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x833add` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x833add` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x833add` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x833aed` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(register, 0x10, 4), (const, 0xfffffea3, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x833aed` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001c7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x833af7` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0xc, 4), (unique, 0x100001...` | Direct function call |
| 75 | `0x833af7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x833af7` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x833af7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x833af7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x833af7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x833af7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x833af7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x833af7` | **COPY** | `(unique, 0x100001a7, 4)` | `(const, 0x86550c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x833aff` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x833aff` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x833aff` | **MULTIEQUAL** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (ram, 0xc9af90, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x833aff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x833aff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x833aff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x833aff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x833aff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x833b00` | **CALL** | `` | `(ram, 0x826330, 8), (register, 0xc, 4)` | Direct function call |
| 92 | `0x833b00` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x833b00` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x833b00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x833b00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x833b00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x833b00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x833b00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x833b10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x833b10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x833b10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x833b10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x833b1c` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 104 | `0x833b1c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x833b1c` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x833b1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x833b1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x833b1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x833b1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x833b1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x833b1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x833b28` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 113 | `0x833b28` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x833b28` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x833b28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x833b28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x833b28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x833b28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x833b28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x833b28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x833b33` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 122 | `0x833b33` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x833b33` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x833b33` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x833b33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x833b33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x833b33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x833b33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x833b33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x833b3a` | **CALL** | `` | `(ram, 0x8265a0, 8)` | Direct function call |
| 131 | `0x833b3a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x833b3a` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x833b3a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x833b3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x833b3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x833b3a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x833b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x833b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x833b41` | **CALL** | `` | `(ram, 0x8265a0, 8), (register, 0x10, 4)` | Direct function call |
| 140 | `0x833b41` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x833b41` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x833b41` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x833b41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x833b41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x833b41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x833b41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x833b41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x833b4a` | **CALL** | `` | `(ram, 0x8265a0, 8), (register, 0x10, 4), (stack, 0xffffff...` | Direct function call |
| 149 | `0x833b4a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x833b4a` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x833b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x833b4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x833b4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x833b4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x833b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x833b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x833b5a` | **CALL** | `` | `(ram, 0x835177, 8), (register, 0x10, 4), (unique, 0x10000...` | Direct function call |
| 158 | `0x833b5a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x833b5a` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x833b5a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x833b5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x833b5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x833b5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x833b5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x833b5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x833b5a` | **COPY** | `(unique, 0x100001ab, 4)` | `(const, 0x88c1e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x833b62` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x833b62` | **MULTIEQUAL** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (ram, 0xc9af90, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x833b62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x833b64` | **CALL** | `` | `(ram, 0x823cbf, 8), (const, 0x3, 4)` | Direct function call |
| 176 | `0x833b64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 177 | `0x833b64` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x833b64` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 179 | `0x833b64` | **INDIRECT** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x833b64` | **COPY** | `(ram, 0xc9af90, 4)` | `(ram, 0xc9af90, 4)` | Direct copy/assignment of a value |
| 181 | `0x833b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x833b64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x833b64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x833b64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x833b64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x833b64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |