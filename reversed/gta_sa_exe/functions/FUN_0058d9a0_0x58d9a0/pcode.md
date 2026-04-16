_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058d9a0`

> **Function:** `FUN_0058d9a0` | **Entry:** `0x58d9a0` | **Total ops:** 930

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007195c0` | `0x7195c0` | — | [method.md](../FUN_007195c0_0x7195c0/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_0058fee0` | `0x58fee0` | — | [method.md](../FUN_0058fee0_0x58fee0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00588b60` | `0x588b60` | — | [method.md](../FUN_00588b60_0x588b60/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58d9a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x58d9a9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x58d9a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x58d9a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58d9a9` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58d9a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58d9a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x58d9ae` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 15 | `0x58d9ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x58d9ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x58d9b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x58d9b3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58d9b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58d9b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58d9b3` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58d9b3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58d9b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58d9b3` | **COPY** | `(unique, 0x10000452, 4)` | `(ram, 0xbaa414, 4)` | Direct copy/assignment of a value |
| 32 | `0x58d9b3` | **COPY** | `(unique, 0x10000456, 4)` | `(ram, 0xbaa418, 4)` | Direct copy/assignment of a value |
| 33 | `0x58d9b3` | **COPY** | `(unique, 0x1000045a, 4)` | `(ram, 0xbaa41c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x58d9b8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x437f0000, 4)` | P-code operation |
| | | | | | |
| 35 | `0x58d9be` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x58d9be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x58d9be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x58d9df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa420, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x58d9e1` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(ram, 0xbaa41c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x58d9e5` | **CBRANCH** | `` | `(ram, 0x58db57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x58d9ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x58d9f0` | **CBRANCH** | `` | `(ram, 0x58da54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x58d9f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x58d9f3` | **CBRANCH** | `` | `(ram, 0x58da56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x58d9f3` | **COPY** | `(unique, 0x10000486, 4)` | `(ram, 0xbaa418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x58d9f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x58d9f8` | **CBRANCH** | `` | `(ram, 0x58da56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x58d9fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x58d9fc` | **CBRANCH** | `` | `(ram, 0x58daf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x58d9fc` | **COPY** | `(unique, 0x10000466, 4)` | `(ram, 0xbaa414, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x58da02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x58da05` | **CBRANCH** | `` | `(ram, 0x58daf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x58da0b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000466, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x58da0b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000486, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x58da0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x58da0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x58da0e` | **CBRANCH** | `` | `(ram, 0x58dab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x58da14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x58da15` | **CBRANCH** | `` | `(ram, 0x58da66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x58da17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x58da18` | **CBRANCH** | `` | `(ram, 0x58dade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x58da32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x58da32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58da32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58da32` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58da32` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58da32` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58da32` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58da32` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58da32` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58da32` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58da32` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58da32` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58da32` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58da32` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x58da37` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 77 | `0x58da3d` | **INT2FLOAT** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 78 | `0x58da41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x58da4c` | **CBRANCH** | `` | `(ram, 0x58daa4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x58da4e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x58da50` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x58da52` | **BRANCH** | `` | `(ram, 0x58daa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x58da54` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x58da56` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000486, 4), (unique, 0x10000486, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x58da5b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x58da60` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x58da64` | **BRANCH** | `` | `(ram, 0x58da0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x58da7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 89 | `0x58da7a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58da7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58da7a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58da7a` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58da7a` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58da7a` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58da7a` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x58da7a` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x58da7a` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x58da7a` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x58da7a` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58da7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58da7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x58da7f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 103 | `0x58da85` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 104 | `0x58da91` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x58da94` | **CBRANCH** | `` | `(ram, 0x58daa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x58da96` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x58da9b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x58dab8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x58dac3` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| | | | | | |
| 110 | `0x58dacf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x10000118, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x58dad2` | **CBRANCH** | `` | `(ram, 0x58dade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x58dad4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x58dad9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x58dade` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x58dade` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4), (ram, 0xbaa414, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4), (ram, 0xbaa418, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4), (ram, 0xbaa420, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1), (ram, 0xbab228, 1...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x58dade` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x58daf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 130 | `0x58daf0` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58daf0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58daf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58daf0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58daf0` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58daf0` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58daf0` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58daf0` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58daf0` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58daf0` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x58daf0` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x58daf0` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x58daf0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x58daf0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x58daf5` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x0, 4)` | Integer addition |
| 145 | `0x58daf5` | **COPY** | `(unique, 0x10000492, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x58daf7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 147 | `0x58daf7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 148 | `0x58daf7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x58daf7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000466, 4), (unique, 0x10000466, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x58daf7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000486, 4), (unique, 0x10000486, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x58daf7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (unique, ...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x58daf7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x58db14` | **CBRANCH** | `` | `(ram, 0x58db30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x58db14` | **COPY** | `(unique, 0x100004c0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 162 | `0x58db14` | **COPY** | `(unique, 0x100004c4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 163 | `0x58db14` | **COPY** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x58db24` | **COPY** | `(ram, 0xbab228, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x58db2b` | **BRANCH** | `` | `(ram, 0x58dc87, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x58db4b` | **COPY** | `(ram, 0xbab228, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x58db52` | **BRANCH** | `` | `(ram, 0x58dc87, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x58db57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x58db59` | **CBRANCH** | `` | `(ram, 0x58dc42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 170 | `0x58db59` | **COPY** | `(unique, 0x10000476, 4)` | `(unique, 0x10000456, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x58db5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x58db62` | **CBRANCH** | `` | `(ram, 0x58dc42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x58db6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x58db6b` | **CBRANCH** | `` | `(ram, 0x58dc01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x58db71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x58db72` | **CBRANCH** | `` | `(ram, 0x58dbb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x58db74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x58db75` | **CBRANCH** | `` | `(ram, 0x58dc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x58db8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 180 | `0x58db8f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58db8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58db8f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58db8f` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58db8f` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58db8f` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58db8f` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x58db8f` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58db8f` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58db8f` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58db8f` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58db8f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58db8f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x58db94` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000456, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 194 | `0x58db9a` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 195 | `0x58db9e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x58dba9` | **CBRANCH** | `` | `(ram, 0x58dbef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x58dbab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x58dbad` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x58dbaf` | **BRANCH** | `` | `(ram, 0x58dbeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x58dbc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 201 | `0x58dbc5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58dbc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58dbc5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58dbc5` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58dbc5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58dbc5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x58dbca` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000456, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 215 | `0x58dbd0` | **INT2FLOAT** | `(unique, 0x1000014c, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 216 | `0x58dbdc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x1000014c, 4)` | Floating-point less-than |
| | | | | | |
| 217 | `0x58dbdf` | **CBRANCH** | `` | `(ram, 0x58dbef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x58dbe1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x58dbe6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x58dc03` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x58dc0e` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(ram, 0xbaa41c, 4)` | P-code operation |
| | | | | | |
| 222 | `0x58dc1a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x10000158, 4)` | Floating-point less-than |
| | | | | | |
| 223 | `0x58dc1d` | **CBRANCH** | `` | `(ram, 0x58dc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x58dc1f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x58dc24` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x58dc29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000452, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x58dc29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000476, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4), (ram, 0xbaa414, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4), (ram, 0xbaa418, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4), (ram, 0xbaa420, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1), (ram, 0xbab228, 1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x58dc29` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x58dc3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 242 | `0x58dc3b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58dc3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58dc3b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x58dc3b` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x58dc3b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58dc3b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x58dc40` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000045a, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 256 | `0x58dc42` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x58dc42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000452, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x58dc42` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000476, 4), (unique, 0x10000476, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4), (ram, 0xbaa420, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x58dc42` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x58dc80` | **COPY** | `(ram, 0xbab228, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x58dc80` | **COPY** | `(unique, 0x100004a4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 270 | `0x58dc80` | **COPY** | `(unique, 0x100004b0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x58dc87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa414, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(unique, 0x100004c0, 4), (unique, 0x100004c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004c8, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1), (ram, 0xbab228, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x58dc87` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x58dc8d` | **CBRANCH** | `` | `(ram, 0x58e009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x58dc97` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 287 | `0x58dc97` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58dc97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58dc97` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58dc97` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58dc97` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x58dc97` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x58dc97` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x58dc97` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x58dc97` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x58dc97` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x58dc97` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x58dc97` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58dc97` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x58dc9c` | **INT2FLOAT** | `(unique, 0x10000336, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 301 | `0x58dca2` | **FLOAT_MULT** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000336, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x58dca8` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (const, 0x3f9ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x58dcb2` | **INT2FLOAT** | `(unique, 0x1000034a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 304 | `0x58dcb8` | **FLOAT_MULT** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000034a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x58dcbe` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4), (const, 0x3f1ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x58dcc7` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000342, 4), (unique, 0x1...` | Direct function call |
| 307 | `0x58dcc7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58dcc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58dcc7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x58dcc7` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58dcc7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58dcc7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x58dcce` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 321 | `0x58dcce` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58dcce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58dcce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58dcce` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58dcce` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58dcce` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58dcce` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58dcce` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58dcce` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58dcce` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58dcce` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58dcce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58dcce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x58dcd5` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| 335 | `0x58dcd5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x58dcd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x58dcd5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x58dcd5` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x58dcd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x58dcd5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x58dcdc` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 349 | `0x58dcdc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x58dcdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x58dcdc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58dcdc` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x58dcdc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x58dcdc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x58dce1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x58dce6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x58dceb` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x58dcf0` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x58dcf5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 367 | `0x58dcf5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x58dcf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x58dcf5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58dcf5` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58dcf5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58dcf5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x58dcfa` | **INT2FLOAT** | `(unique, 0x10000362, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 383 | `0x58dd0b` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x10000362, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x58dd0d` | **FLOAT_MULT** | `(unique, 0x10000356, 4)` | `(unique, 0x10000352, 4), (const, 0x41e80000, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x58dd13` | **FLOAT_SUB** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000362, 4), (unique, 0x10000356, 4)` | Floating-point subtraction |
| | | | | | |
| 386 | `0x58dd1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 387 | `0x58dd1b` | **CBRANCH** | `` | `(ram, 0x58dd26, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x58dd22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab228, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x58dd24` | **CBRANCH** | `` | `(ram, 0x58dd32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x58dd2c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 391 | `0x58dd2c` | **CBRANCH** | `` | `(ram, 0x58e009, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x58dd36` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x58dd38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 394 | `0x58dd38` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58dd38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58dd38` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58dd38` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58dd38` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58dd38` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58dd38` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x58dd38` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58dd38` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58dd38` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58dd38` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58dd38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58dd38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58dd38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58dd38` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x58dd3d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 410 | `0x58dd40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x58dd40` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x58dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000035a, 4), (unique, 0x1000041c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x58dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x58dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x58dd42` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x1, 4)` | Direct function call |
| 428 | `0x58dd42` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x58dd42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x58dd42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x58dd42` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x58dd42` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x58dd42` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x58dd42` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58dd42` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x58dd42` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58dd42` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58dd42` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58dd42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x58dd42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x58dd42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58dd42` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x58dd55` | **CALL** | `(unique, 0x100004d4, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 444 | `0x58dd55` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58dd55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58dd55` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58dd55` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58dd55` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58dd55` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58dd55` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58dd55` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x58dd55` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x58dd55` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58dd55` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58dd55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58dd55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58dd55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x58dd55` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x58dd55` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x58dd5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x58dd5d` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 462 | `0x58dd5d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x58dd5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x58dd5d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x58dd5d` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x58dd5d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58dd5d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58dd5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58dd5d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x58dd62` | **INT2FLOAT** | `(unique, 0x10000378, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 478 | `0x58dd68` | **FLOAT_MULT** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000378, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x58dd6e` | **FLOAT_MULT** | `(unique, 0x10000370, 4)` | `(unique, 0x1000036c, 4), (const, 0x3f9ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x58dd77` | **INT2FLOAT** | `(unique, 0x1000038c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 481 | `0x58dd7e` | **FLOAT_MULT** | `(unique, 0x10000380, 4)` | `(unique, 0x1000038c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x58dd84` | **FLOAT_MULT** | `(unique, 0x10000384, 4)` | `(unique, 0x10000380, 4), (const, 0x3f1ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x58dd8d` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000384, 4), (unique, 0x1...` | Direct function call |
| 484 | `0x58dd8d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58dd8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x58dd8d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x58dd8d` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58dd8d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58dd8d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58dd8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58dd8d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58dd8d` | **COPY** | `(unique, 0x1000044e, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x58dd97` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 501 | `0x58dd97` | **CBRANCH** | `` | `(ram, 0x58de5d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x58dda5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 503 | `0x58dda5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x58dda5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x58dda5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x58dda5` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x58dda5` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58dda5` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58dda5` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58dda5` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58dda5` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x58dda5` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x58dda5` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x58dda5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x58dda5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x58dda5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58dda5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x58ddaa` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 519 | `0x58ddaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x58ddaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x58ddad` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 522 | `0x58ddb8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (unique, 0x1000044e, 4)` | Unsigned integer less-than (<) |
| 523 | `0x58ddb8` | **CBRANCH** | `` | `(ram, 0x58ddc7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x58ddba` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4, 1)` | Bitwise AND |
| 525 | `0x58ddba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x58ddc1` | **CBRANCH** | `` | `(ram, 0x58de5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x58ddca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 528 | `0x58ddd4` | **CALL** | `(unique, 0x100004f8, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x6, 4),...` | Direct function call |
| 529 | `0x58ddd4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x58ddd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x58ddd4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x58ddd4` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x58ddd4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x58ddd4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x58ddd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x58ddd4` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x58ddd4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x58ddd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 546 | `0x58dddc` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 547 | `0x58dddc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x58dddc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x58dddc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x58dddc` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x58dddc` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x58dddc` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x58dddc` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x58dddc` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x58dddc` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x58dddc` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58dddc` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58dddc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x58dddc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x58dddc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58dddc` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x58dde1` | **INT2FLOAT** | `(unique, 0x100003b1, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 563 | `0x58dde7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 564 | `0x58ddee` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 565 | `0x58ddf4` | **FLOAT_MULT** | `(unique, 0x10000395, 4)` | `(unique, 0x100003b1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 566 | `0x58de00` | **FLOAT_MULT** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4), (const, 0x42e40000, 4)` | Floating-point multiplication |
| | | | | | |
| 567 | `0x58de02` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 568 | `0x58de02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 569 | `0x58de02` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100004fc, 1)` | Zero-extend integer to a larger bit-width |
| 570 | `0x58de02` | **PTRSUB** | `(unique, 0x1000042c, 4)` | `(const, 0x0, 4), (const, 0xb7cee7, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x58de02` | **CAST** | `(unique, 0x100004fc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x58de14` | **INT2FLOAT** | `(unique, 0x10000200, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 573 | `0x58de18` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42ca0000, 4), (unique, 0x10000200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 574 | `0x58de23` | **CBRANCH** | `` | `(ram, 0x58de47, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x58de25` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000395, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 576 | `0x58de2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 577 | `0x58de34` | **FLOAT_SUB** | `(unique, 0x100003a1, 4)` | `(unique, 0x10000399, 4), (unique, 0x1000039d, 4)` | Floating-point subtraction |
| | | | | | |
| 578 | `0x58de42` | **BRANCH** | `` | `(ram, 0x58dfd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 579 | `0x58de51` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 580 | `0x58de58` | **BRANCH** | `` | `(ram, 0x58dfd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 581 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x58de5d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x58de5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x58de5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 596 | `0x58de61` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 597 | `0x58de61` | **CBRANCH** | `` | `(ram, 0x58df16, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x58de67` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4, 1)` | Bitwise AND |
| 599 | `0x58de67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 600 | `0x58de6e` | **CBRANCH** | `` | `(ram, 0x58df16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x58de8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0xc, 4)` | Direct function call |
| 602 | `0x58de8a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x58de8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58de8a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x58de8a` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58de8a` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x58de8a` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58de8a` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x58de8a` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x58de8a` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x58de8a` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x58de8a` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x58de8a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x58de8a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x58de8a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004bc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x58de8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x58de8a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x58de8a` | **COPY** | `(unique, 0x100004bc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x58dea5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 620 | `0x58dea5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58dea5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58dea5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58dea5` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58dea5` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58dea5` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x58dea5` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x58dea5` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x58dea5` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x58dea5` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x58dea5` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58dea5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x58dea5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x58dea5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x58dea5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x58dea5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58dea5` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x58dec0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 638 | `0x58dec0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58dec0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58dec0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58dec0` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58dec0` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58dec0` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58dec0` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58dec0` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58dec0` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58dec0` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58dec0` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58dec0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58dec0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58dec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58dec0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58dec0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58dec0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58dec0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x58deca` | **CALL** | `(unique, 0x100004dc, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 657 | `0x58deca` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58deca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58deca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58deca` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58deca` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58deca` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x58deca` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58deca` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x58deca` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x58deca` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x58deca` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58deca` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x58deca` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x58deca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x58deca` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58deca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x58decf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 674 | `0x58ded2` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 675 | `0x58ded2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58ded2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58ded2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58ded2` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58ded2` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58ded2` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58ded2` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58ded2` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58ded2` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58ded2` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x58ded2` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x58ded2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x58ded2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x58ded2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x58ded2` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x58ded7` | **INT2FLOAT** | `(unique, 0x100003c7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 691 | `0x58dee0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x58dee4` | **FLOAT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003c7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 693 | `0x58def3` | **FLOAT_MULT** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (const, 0x42e40000, 4)` | Floating-point multiplication |
| | | | | | |
| 694 | `0x58df00` | **CALL** | `(unique, 0x100004e0, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100003...` | Direct function call |
| 695 | `0x58df00` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x58df00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x58df00` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x58df00` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x58df00` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58df00` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58df00` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58df00` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58df00` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58df00` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58df00` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58df00` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58df00` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58df00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58df00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58df00` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58df00` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004e0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x58df05` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 713 | `0x58df11` | **BRANCH** | `` | `(ram, 0x58dfd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 714 | `0x58df18` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 715 | `0x58df18` | **CBRANCH** | `` | `(ram, 0x58dfdb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x58df20` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 717 | `0x58df20` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x58df20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58df20` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58df20` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58df20` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58df20` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58df20` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x58df20` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x58df20` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58df20` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58df20` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58df20` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58df20` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58df20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58df20` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x58df32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 733 | `0x58df32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x58df32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x58df32` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x58df32` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x58df32` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x58df32` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x58df32` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x58df32` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x58df32` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x58df32` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58df32` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58df32` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58df32` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x58df32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x58df32` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x58df42` | **CALL** | `(unique, 0x100004ea, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 749 | `0x58df42` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x58df42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x58df42` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x58df42` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58df42` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58df42` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58df42` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58df42` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x58df42` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x58df42` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x58df42` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x58df42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x58df42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x58df42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x58df42` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x58df42` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x58df47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |

---

[Next part →](pcode_2.md)