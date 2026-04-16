# P-code Listing: `FUN_011331d0`

> **Function:** `FUN_011331d0` | **Entry:** `0x11331d0` | **Total ops:** 604

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01132a50` | `0x1132a50` | — | [method.md](../FUN_01132a50_0x1132a50/method.md) | No |
| `_fabs` | `0x115d504` | — | [method.md](../fabs_0x115d504/method.md) | No |
| `FUN_01132eb0` | `0x1132eb0` | — | [method.md](../FUN_01132eb0_0x1132eb0/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `?` | `(stack, 0x40, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| void * | void | — |
| int | int | — |
| undefined * | undefined | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11331dc` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x11331e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x11331e0` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x11331e0` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x11331e0` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11331e0` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11331e0` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x11331f1` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x11331f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (register, 0x4, 4)` | Direct function call |
| 9 | `0x11331f5` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11331f5` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11331f5` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11331f5` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11331f5` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1133209` | **COPY** | `(stack, 0xfffffffffffffff4, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1133212` | **COPY** | `(stack, 0xfffffffffffffbbc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1133218` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x113321f` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x113322c` | **COPY** | `(stack, 0xffffffffffffffc4, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x113323b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1133242` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1133249` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1133250` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1133257` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x113325e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x113326b` | **COPY** | `(stack, 0xffffffffffffffcc, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1133275` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x113327c` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 28 | `0x113327c` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x113327c` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x113327c` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x113327c` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x113327c` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113327c` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x113327c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113327c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x113327c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1133284` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x113328b` | **BRANCH** | `` | `(ram, 0x1133296, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1133290` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x1133296` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1133296` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1133296` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1133296` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1133296` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1133296` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x113329c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 66 | `0x113329c` | **CBRANCH** | `` | `(ram, 0x11332de, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x11332aa` | **CALL** | `(unique, 0x100004f0, 10)` | `(ram, 0x1132a50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 68 | `0x11332aa` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x11332aa` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x11332aa` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11332aa` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x11332aa` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11332aa` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x11332aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x11332aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x11332aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x11332aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x11332b2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 87 | `0x11332c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 88 | `0x11332c1` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x100004fa, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x11332c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 90 | `0x11332c1` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11332c1` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11332c1` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11332c1` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11332c1` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11332c1` | **CAST** | `(unique, 0x100004fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 96 | `0x11332c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x11332ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 98 | `0x11332ca` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 99 | `0x11332ca` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x11332ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x11332cd` | **FLOAT_SUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x11332d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 103 | `0x11332d9` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0x10000506, 4), (unique, 0x6a00, 4)` | Integer addition |
| 104 | `0x11332d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x11332d9` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11332d9` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11332d9` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x11332d9` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11332d9` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x11332d9` | **CAST** | `(unique, 0x10000506, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 111 | `0x11332d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x11332de` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x11332e5` | **BRANCH** | `` | `(ram, 0x11332f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x11332e7` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x11332e7` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x11332e7` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x11332e7` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x11332e7` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x11332e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x11332ea` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x11332f0` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x11332f0` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x11332f0` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x11332f0` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x11332f0` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x11332f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x11332f6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 139 | `0x11332f6` | **CBRANCH** | `` | `(ram, 0x113333c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x1133301` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 141 | `0x1133301` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x1000050e, 4), (unique, 0x6a00, 4)` | Integer addition |
| 142 | `0x1133301` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 143 | `0x1133301` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 144 | `0x1133301` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x113330a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x115d504, 8), (unique, 0xaa00, 8)` | Direct function call |
| 146 | `0x113330a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x113330a` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x113330a` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x113330a` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113330a` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x113330a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x113330a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x113330a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x113330a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x113331a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x1543280, 8), (VARIABLE, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 164 | `0x113331d` | **CBRANCH** | `` | `(ram, 0x113333a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x1133322` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x1133337` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 167 | `0x1133337` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000516, 4), (unique, 0x6a00, 4)` | Integer addition |
| 168 | `0x1133337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (ram, 0x153ce08, 8)` | Store value to memory address |
| 169 | `0x1133337` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1133337` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1133337` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1133337` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1133337` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1133337` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 175 | `0x1133337` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x113333c` | **INT2FLOAT** | `(unique, 0x1000010b, 8)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 177 | `0x1133345` | **INT2FLOAT** | `(unique, 0x10000113, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 178 | `0x1133354` | **FLOAT_DIV** | `(unique, 0x10000123, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | Floating-point division |
| | | | | | |
| 179 | `0x113336b` | **CALL** | `(unique, 0x1000051e, 10)` | `(ram, 0x1132eb0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 180 | `0x113336b` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x113336b` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x113336b` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x113336b` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x113336b` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x113336b` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x113336b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x113336b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x113336b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113336b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000051e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x1133373` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 199 | `0x1133379` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x1133380` | **BRANCH** | `` | `(ram, 0x113338b, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x1133382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x1133385` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 203 | `0x113338b` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x113338b` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x113338b` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x113338b` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x113338b` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(unique, 0xaa00, 8), (stack, 0xfffffffffffffbbc, 8)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x113338b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x1133391` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 221 | `0x1133391` | **CBRANCH** | `` | `(ram, 0x11333cd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x113339c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Integer multiplication |
| 223 | `0x113339c` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000528, 4), (unique, 0x6a00, 4)` | Integer addition |
| 224 | `0x113339c` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 225 | `0x113339c` | **CAST** | `(unique, 0x10000528, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 226 | `0x113339c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x11333a5` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x115d504, 8), (unique, 0xaa00, 8)` | Direct function call |
| 228 | `0x11333a5` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x11333a5` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x11333a5` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x11333a5` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x11333a5` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x11333a5` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x11333a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11333a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x11333a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x11333b3` | **FLOAT_MULT** | `(unique, 0x100003bf, 8)` | `(ram, 0x1543288, 8), (stack, 0xfffffffffffffbbc, 8)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x11333b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003bf, 8), (VARIABLE, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 247 | `0x11333c0` | **CBRANCH** | `` | `(ram, 0x11333cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x11333c5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 249 | `0x11333cd` | **INT2FLOAT** | `(unique, 0x10000153, 8)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| | | | | | |
| 250 | `0x11333d6` | **INT2FLOAT** | `(unique, 0x1000015b, 8)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 251 | `0x11333e5` | **FLOAT_DIV** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000153, 8), (unique, 0x1000015b, 8)` | Floating-point division |
| | | | | | |
| 252 | `0x11333f4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x1c, 8), (stack, 0xfffffffffffffbbc, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 253 | `0x11333fc` | **CBRANCH** | `` | `(ram, 0x113341b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1133401` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffd...` | Bitwise OR |
| | | | | | |
| 255 | `0x113340c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x1133413` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 257 | `0x1133413` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1133413` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1133413` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1133413` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1133413` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1133413` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(unique, 0x1000016b, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1133413` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1133413` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1133413` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1133413` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0x149cce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x113341b` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x113341b` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x113341b` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x113341b` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x113341b` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(unique, 0x1000016b, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x113341b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x113341e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 8), (stack, 0xffffffffffffffc4, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 293 | `0x1133426` | **CBRANCH** | `` | `(ram, 0x1133445, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x113342b` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffd...` | Bitwise OR |
| | | | | | |
| 295 | `0x1133436` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x113343d` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 297 | `0x113343d` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x113343d` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x113343d` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x113343d` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x113343d` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x113343d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x113343d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x113343d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x113343d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x113343d` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0x149ccfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x1133445` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1133445` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1133445` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1133445` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1133445` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1133445` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x113344b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 8), (unique, 0x10000123, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 333 | `0x1133453` | **CBRANCH** | `` | `(ram, 0x1133472, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x1133458` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Bitwise OR |
| | | | | | |
| 335 | `0x1133463` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x113346a` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 337 | `0x113346a` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x113346a` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x113346a` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x113346a` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x113346a` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x113346a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x113346a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x113346a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x113346a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x113346a` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0x149cd18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x1133472` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 356 | `0x1133472` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1133472` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1133472` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1133472` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1133472` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1133472` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x1133476` | **CBRANCH** | `` | `(ram, 0x1133558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x1133483` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc7, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 375 | `0x1133483` | **CBRANCH** | `` | `(ram, 0x1133558, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x1133495` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x10000530, 4), (const, 0x300, 4)` | Integer addition |
| 377 | `0x1133495` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x1133495` | **CAST** | `(unique, 0x10000530, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 379 | `0x1133495` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x113349b` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x10000538, 4), (const, 0x318, 4)` | Integer addition |
| 381 | `0x113349b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x113349b` | **FLOAT_ADD** | `(unique, 0x100003e5, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| 383 | `0x113349b` | **CAST** | `(unique, 0x10000538, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 384 | `0x113349b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x11334a1` | **FLOAT_DIV** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (ram, 0x1543260, 8)` | Floating-point division |
| | | | | | |
| 386 | `0x11334b9` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(unique, 0x10000540, 4), (const, 0x620, 4)` | Integer addition |
| 387 | `0x11334b9` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 388 | `0x11334b9` | **CAST** | `(unique, 0x10000540, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 389 | `0x11334b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x11334bf` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x10000548, 4), (const, 0x638, 4)` | Integer addition |
| 391 | `0x11334bf` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 392 | `0x11334bf` | **FLOAT_ADD** | `(unique, 0x1000040d, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Floating-point addition |
| 393 | `0x11334bf` | **CAST** | `(unique, 0x10000548, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 394 | `0x11334bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x11334c5` | **FLOAT_DIV** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (ram, 0x1543260, 8)` | Floating-point division |
| | | | | | |
| 396 | `0x11334df` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000415, 8), (unique, 0x100003ed, 8)` | Floating-point less-than |
| | | | | | |
| 397 | `0x11334e2` | **CBRANCH** | `` | `(ram, 0x11334fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 398 | `0x11334e2` | **COPY** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000415, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x11334fc` | **BRANCH** | `` | `(ram, 0x1133516, 1)` | Unconditional jump to target address |
| 400 | `0x11334fc` | **COPY** | `(unique, 0x100004d8, 8)` | `(unique, 0x100003ed, 8)` | Direct copy/assignment of a value |
| 401 | `0x11334fc` | **COPY** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000415, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x1133516` | **MULTIEQUAL** | `(stack, 0xfffffffffffff994, 8)` | `(unique, 0x100004d8, 8), (unique, 0x100004e0, 8)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1133516` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9a4, 8)` | `(unique, 0x100004e8, 8), (unique, 0x100003ed, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x113351c` | **FLOAT_DIV** | `(unique, 0x10000435, 8)` | `(stack, 0xfffffffffffff994, 8), (stack, 0xfffffffffffff9a...` | Floating-point division |
| | | | | | |
| 405 | `0x1133522` | **FLOAT_SUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (ram, 0x1543280, 8)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x1133536` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x1543330, 8), (unique, 0x1000043d, 8)` | Floating-point less-than |
| | | | | | |
| 407 | `0x1133539` | **CBRANCH** | `` | `(ram, 0x1133558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x113353e` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Bitwise OR |
| | | | | | |
| 409 | `0x1133549` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x1133550` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 411 | `0x1133550` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1133550` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1133550` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1133550` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1133550` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1133550` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x1000043d, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1133550` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1133550` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1133550` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1133550` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0x149cd34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x1133558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 430 | `0x1133558` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x1133558` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8), (ram, 0x1543260...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x1133558` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x1133558` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8), (ram, 0x1543288...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x1133558` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8), (ram, 0x1543330...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x1133558` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x113355c` | **CBRANCH** | `` | `(ram, 0x113358e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x113355e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x1133562` | **CBRANCH** | `` | `(ram, 0x113357a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x1133569` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x1133570` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 452 | `0x1133570` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1133570` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1133570` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1133570` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1133570` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1133570` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1133570` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1133570` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1133570` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1133570` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0x149cd48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x1133578` | **BRANCH** | `` | `(ram, 0x113358e, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x113357f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x1133586` | **CALL** | `` | `(ram, 0x115b470, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 473 | `0x1133586` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1133586` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1133586` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1133586` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1133586` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1133586` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1133586` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1133586` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1133586` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1133586` | **PTRSUB** | `(unique, 0x1000048b, 4)` | `(const, 0x0, 4), (const, 0x149cd78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x113358e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x68, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 492 | `0x113358e` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x113358e` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8), (ram, 0x1543260...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x113358e` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x113358e` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8), (ram, 0x1543288...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x113358e` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8), (ram, 0x1543330...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x113358e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x1133592` | **CBRANCH** | `` | `(ram, 0x11335ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x1133594` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x11335a1` | **SUBPIECE** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 512 | `0x11335a1` | **SUBPIECE** | `(stack, 0xfffffffffffff964, 4)` | `(unique, 0x100004c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 513 | `0x11335a1` | **INT_RIGHT** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000558, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x11335a1` | **CAST** | `(unique, 0x10000558, 8)` | `(stack, 0xc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x11335dc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x11335e3` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 517 | `0x11335e3` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x11335e3` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x11335e3` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x11335e3` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x11335e3` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x11335e3` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x11335e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x11335e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x11335e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x11335e3` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(const, 0x0, 4), (const, 0x149cdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x11335eb` | **BRANCH** | `` | `(ram, 0x113364d, 1)` | Unconditional jump to target address |
| | | | | | |
| 536 | `0x11335ed` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x11335fa` | **SUBPIECE** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 538 | `0x11335fa` | **SUBPIECE** | `(stack, 0xfffffffffffff964, 4)` | `(unique, 0x100004d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 539 | `0x11335fa` | **INT_RIGHT** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000550, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 540 | `0x11335fa` | **CAST** | `(unique, 0x10000550, 8)` | `(stack, 0xffffffffffffffcc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x113363e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x1133645` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 543 | `0x1133645` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1133645` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1133645` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1133645` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1133645` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1133645` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1133645` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1133645` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1133645` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1133645` | **PTRSUB** | `(unique, 0x10000493, 4)` | `(const, 0x0, 4), (const, 0x149ceb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x113364d` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x113364d` | **MULTIEQUAL** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (ram, 0x1543260, 8)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x113364d` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x113364d` | **MULTIEQUAL** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (ram, 0x1543288, 8)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x113364d` | **MULTIEQUAL** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (ram, 0x1543330, 8)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x113364d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x113364d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x1133656` | **CALLIND** | `` | `(stack, 0x40, 4), (const, 0x0, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 580 | `0x1133656` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x1133656` | **INDIRECT** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1133656` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x1133656` | **INDIRECT** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1133656` | **INDIRECT** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1133656` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 8)` | `(stack, 0xfffffffffffffbbc, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1133656` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1133656` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1133656` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x1133659` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x113365f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 599 | `0x113365f` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 600 | `0x113365f` | **COPY** | `(ram, 0x1543260, 8)` | `(ram, 0x1543260, 8)` | Direct copy/assignment of a value |
| 601 | `0x113365f` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 602 | `0x113365f` | **COPY** | `(ram, 0x1543288, 8)` | `(ram, 0x1543288, 8)` | Direct copy/assignment of a value |
| 603 | `0x113365f` | **COPY** | `(ram, 0x1543330, 8)` | `(ram, 0x1543330, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |