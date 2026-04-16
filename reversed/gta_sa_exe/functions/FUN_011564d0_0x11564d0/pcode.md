# P-code Listing: `FUN_011564d0`

> **Function:** `FUN_011564d0` | **Entry:** `0x11564d0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166a9a` | `0x1166a9a` | — | [method.md](../FUN_01166a9a_0x1166a9a/method.md) | No |
| `FUN_01166af4` | `0x1166af4` | — | [method.md](../FUN_01166af4_0x1166af4/method.md) | No |
| `FUN_01166adc` | `0x1166adc` | — | [method.md](../FUN_01166adc_0x1166adc/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11564dd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11564e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11564e1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x14bed44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x11564e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x11564e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 5 | `0x11564e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x11564e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11564e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x11564e9` | **CBRANCH** | `` | `(ram, 0x1156556, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x11564eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x11564ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x11564f0` | **CBRANCH** | `` | `(ram, 0x11564f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x11564f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x11564f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x11564f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x11564f5` | **CBRANCH** | `` | `(ram, 0x115650d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x11564f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x11564f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x11564f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x1156500` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166a9a, 8), (const, 0x0, 4), (const, 0x0, 4), (u...` | Direct function call |
| | | | | | |
| 20 | `0x1156505` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1156508` | **CBRANCH** | `` | `(ram, 0x115650d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115650a` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x115650d` | **LOAD** | `(unique, 0x100000ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x115650d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x115650d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x115650d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1156510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1156513` | **CBRANCH** | `` | `(ram, 0x115654f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1156515` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1156515` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x1156529` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166af4, 8), (register, 0x8, 4), (const, 0x401200...` | Direct function call |
| 32 | `0x1156529` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1156529` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000aa, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1156529` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x115652f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x1156532` | **CBRANCH** | `` | `(ram, 0x115653f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1156536` | **CALL** | `` | `(ram, 0x1166adc, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 38 | `0x1156536` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1156536` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x115653c` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x115653f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x115653f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115653f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1156541` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x8, 4), (register, 0x8, 4)` | Direct function call |
| 45 | `0x1156541` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1156546` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x1156548` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x115654a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 49 | `0x115654a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x115654d` | **CBRANCH** | `` | `(ram, 0x1156515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115654f` | **INT_SLESS** | `(register, 0x200, 1)` | `(unique, 0x100000b2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 52 | `0x115654f` | **INT_LEFT** | `(unique, 0x9b400, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Left bit shift |
| 53 | `0x115654f` | **INT_ZEXT** | `(unique, 0x9b500, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x115654f` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x9b400, 4), (unique, 0x9b500, 4)` | Bitwise OR |
| 55 | `0x115654f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115654f` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1156551` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x1156554` | **BRANCH** | `` | `(ram, 0x11564e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x115655f` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 60 | `0x115655f` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |