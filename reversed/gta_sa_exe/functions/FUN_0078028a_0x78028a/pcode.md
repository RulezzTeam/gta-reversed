_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078028a`

> **Function:** `FUN_0078028a` | **Entry:** `0x78028a` | **Total ops:** 764

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isspace` | `0x822802` | — | [method.md](../isspace_0x822802/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_isalnum` | `0x822876` | — | [method.md](../isalnum_0x822876/method.md) | No |
| `FUN_0077f21d` | `0x77f21d` | — | [method.md](../FUN_0077f21d_0x77f21d/method.md) | No |
| `FUN_0077f0bb` | `0x77f0bb` | — | [method.md](../FUN_0077f0bb_0x77f0bb/method.md) | No |
| `FUN_0077f23d` | `0x77f23d` | — | [method.md](../FUN_0077f23d_0x77f23d/method.md) | No |
| `FUN_0077f17e` | `0x77f17e` | — | [method.md](../FUN_0077f17e_0x77f17e/method.md) | No |
| `FUN_0077f381` | `0x77f381` | — | [method.md](../FUN_0077f381_0x77f381/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| bool | bool | — |
| undefined8 | undefined8 | — |
| char * | char | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780294` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x780296` | **CBRANCH** | `` | `(ram, 0x78029f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7802a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 3 | `0x7802a1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x18, 4), (register, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7802a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7802a5` | **COPY** | `(unique, 0x10000190, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7802a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7802a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7802a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7802a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7802a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7802ac` | **INT_NOTEQUAL** | `(unique, 0x100001cd, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7802af` | **CBRANCH** | `` | `(ram, 0x7802c3, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001d6, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001d8, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001e6, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001f2, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7802af` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7802af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7802b1` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001ce, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7802b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 50 | `0x7802b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x7802b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001d2, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(unique, 0x100001d6, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x100001d8, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001da, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001de, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e2, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e6, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001ea, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7802b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ee, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7802b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f2, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7802b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001f6, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7802b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001fa, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7802c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7802c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x7802c7` | **CBRANCH** | `` | `(ram, 0x7805fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7802d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7802d2` | **CBRANCH** | `` | `(ram, 0x7802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7802d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x7802d6` | **CBRANCH** | `` | `(ram, 0x7802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7802d8` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001ce, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7802d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 73 | `0x7802d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x7802e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 75 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001d2, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(unique, 0x100001d6, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x100001d8, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001da, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001de, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e2, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e6, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001ea, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7802e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ee, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7802e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f2, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7802e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001f6, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7802e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001fa, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7802e5` | **INT_NOTEQUAL** | `(unique, 0x10000202, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7802e8` | **CBRANCH** | `` | `(ram, 0x7802fc, 1), (unique, 0x10000202, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000203, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000207, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000209, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x1000020b, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x1000020f, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000213, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x1000021b, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7802e8` | **MULTIEQUAL** | `(unique, 0x1000022b, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7802e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x7802ea` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001fe, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7802eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 105 | `0x7802eb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x7802ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000203, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(unique, 0x10000207, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x10000209, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000020b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000020f, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000213, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000217, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000021b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7802ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000021f, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7802ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000223, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7802ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000227, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7802ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000022b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7802fe` | **COPY** | `(unique, 0x1000018f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7802ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 121 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001ce, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(unique, 0x100001d6, 2), (unique, 0x100001d6, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x100001d8, 2), (unique, 0x100001d8, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001de, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001e2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001ee, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7802ff` | **MULTIEQUAL** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000190, 1), (unique, 0x10000190, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x780301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x780303` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x780309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x78030b` | **CBRANCH** | `` | `(ram, 0x78038b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x78030f` | **CBRANCH** | `` | `(ram, 0x78038b, 1), (unique, 0x1000018e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x780311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x780313` | **CBRANCH** | `` | `(ram, 0x78038b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x780315` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x780315` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x780315` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 145 | `0x780319` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x78031b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x78031c` | **BRANCH** | `` | `(ram, 0x780323, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x78031e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 149 | `0x78031f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x78031f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x780323` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x780323` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x780323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x780323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x780323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x780323` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x780324` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 166 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x780324` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x780324` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x780324` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x780324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x780329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x78032c` | **CBRANCH** | `` | `(ram, 0x78031e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x780330` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x780330` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 182 | `0x780330` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 183 | `0x780337` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 184 | `0x780337` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 185 | `0x780337` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 186 | `0x78033b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x78033c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x78033c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 189 | `0x78033c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 190 | `0x78033c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x78033c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x78033c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x780341` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 205 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x780341` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x780341` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x780341` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x780341` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x780346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x780349` | **CBRANCH** | `` | `(ram, 0x780330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x78034d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 220 | `0x78034e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x78034e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x78034e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 223 | `0x78034e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x78034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x780353` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 237 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x780353` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x780353` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x780353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x780353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x780358` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x78035b` | **CBRANCH** | `` | `(ram, 0x78034d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x78035d` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x78035f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 253 | `0x78035f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x780362` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x78036b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x780372` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 257 | `0x780372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x780372` | **CALLIND** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 259 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x780372` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x780372` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x780372` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x780372` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x780372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| 272 | `0x780372` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x780375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x78037a` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x780380` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x780386` | **BRANCH** | `` | `(ram, 0x7802a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x78038b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 278 | `0x78038f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822876, 8), (register, 0x0, 4)` | Direct function call |
| 279 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x78038f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x78038f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x78038f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x78038f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x780394` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x780397` | **CBRANCH** | `` | `(ram, 0x7803a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x780399` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x78039b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x78039d` | **CBRANCH** | `` | `(ram, 0x7803a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x78039f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x7803a1` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x7803a7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7803ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x7803b1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x7803b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 313 | `0x7803b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 314 | `0x7803b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822876, 8), (register, 0x0, 4)` | Direct function call |
| 315 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7803b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7803b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7803b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7803b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x7803bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x7803c0` | **CBRANCH** | `` | `(ram, 0x7803c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x7803c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 330 | `0x7803c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x7803c5` | **CBRANCH** | `` | `(ram, 0x7803cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x7803c7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 333 | `0x7803ca` | **BRANCH** | `` | `(ram, 0x7803ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x7803cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x7803ce` | **CBRANCH** | `` | `(ram, 0x7804ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x7803d7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x7803dd` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x77f21d, 8), (unique, 0x6600, 4)` | Direct function call |
| 338 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7803dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7803dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7803dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7803dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7803dd` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 351 | `0x7803dd` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000234, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 352 | `0x7803dd` | **INT_RIGHT** | `(unique, 0x10000234, 8)` | `(unique, 0x100002ba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 353 | `0x7803dd` | **CAST** | `(unique, 0x100002ba, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7803e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 355 | `0x7803e4` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7803ed` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 357 | `0x7803ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x7803ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x7803f0` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Integer addition |
| 360 | `0x7803f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7803f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7803f3` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 363 | `0x7803f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7803f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7803f9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002ce, 4), (const, 0x14, 4)` | Integer multiplication |
| 366 | `0x7803f9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 367 | `0x7803f9` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x780401` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x100002d2, 4)` | Unsigned integer less-than (<) |
| 369 | `0x780401` | **CBRANCH** | `` | `(ram, 0x780601, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 370 | `0x780401` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x780407` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 372 | `0x780407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x780407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x78040a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x78040c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x780412` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 377 | `0x780414` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x780419` | **CBRANCH** | `` | `(ram, 0x78046a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x78041b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x78041b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x780421` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100002da, 4), (unique, 0x100002de, 4)` | Integer addition |
| 393 | `0x780421` | **CAST** | `(unique, 0x100002da, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 394 | `0x780421` | **CAST** | `(unique, 0x100002de, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x780424` | **INT_RIGHT** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002e2, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x780424` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 397 | `0x780424` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x780429` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002ea, 4), (const, 0x14, 4)` | Integer multiplication |
| 399 | `0x780429` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 400 | `0x780429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 401 | `0x780429` | **CAST** | `(unique, 0x100002ea, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 402 | `0x780429` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x78042c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x78042e` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x780434` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 406 | `0x780437` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x780449` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f0bb, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 408 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x780449` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x780449` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x780449` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x780449` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x78044e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 421 | `0x78044e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x780450` | **CBRANCH** | `` | `(ram, 0x780467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x780452` | **CBRANCH** | `` | `(ram, 0x78045c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 424 | `0x780452` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x780454` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x1, 4)` | Integer addition |
| 426 | `0x780454` | **CAST** | `(unique, 0x100002f2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 427 | `0x780454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x78045a` | **BRANCH** | `` | `(ram, 0x78045f, 1)` | Unconditional jump to target address |
| 429 | `0x78045a` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x100002fa, 4)` | Direct copy/assignment of a value |
| 430 | `0x78045a` | **CAST** | `(unique, 0x100002fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x78045f` | **MULTIEQUAL** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x78045f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x78045f` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x100002fe, 4)` | Direct copy/assignment of a value |
| 434 | `0x78045f` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x780462` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 436 | `0x780465` | **CBRANCH** | `` | `(ram, 0x78041b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x78046a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x78046a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x78046a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x78046d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000302, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 452 | `0x78046d` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x780470` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x780479` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000306, 4), (const, 0x14, 4)` | Integer multiplication |
| 455 | `0x780479` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 456 | `0x780479` | **CAST** | `(unique, 0x10000306, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 457 | `0x780479` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x78047c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 459 | `0x78047e` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 460 | `0x78047e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x780481` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 462 | `0x780483` | **CBRANCH** | `` | `(ram, 0x7804d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x780485` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x78048b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 465 | `0x78048b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x78048b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x78048d` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 468 | `0x78048d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x780490` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x780492` | **CBRANCH** | `` | `(ram, 0x7804cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 471 | `0x780492` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x780499` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 473 | `0x780499` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x780499` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x7804a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 476 | `0x7804a1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 477 | `0x7804a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 478 | `0x7804a3` | **CBRANCH** | `` | `(ram, 0x7804c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x7804a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x7804a7` | **CBRANCH** | `` | `(ram, 0x7804be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x7804a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x7804a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 483 | `0x7804af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x7804af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7804af` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 486 | `0x7804af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x7804b2` | **CBRANCH** | `` | `(ram, 0x7804c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x7804b4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x7804b9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x7804ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x7804bc` | **CBRANCH** | `` | `(ram, 0x780499, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7804bc` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x7804be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x7804c0` | **BRANCH** | `` | `(ram, 0x7804c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x7804c2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 496 | `0x7804c2` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 497 | `0x7804c2` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x7804c4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x7804c4` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 500 | `0x7804c4` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 501 | `0x7804c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x7804c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x7804c9` | **CBRANCH** | `` | `(ram, 0x7804d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x7804ce` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (const, 0xffffffff, 4)` | Integer addition |
| 505 | `0x7804ce` | **CAST** | `(unique, 0x10000316, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 506 | `0x7804ce` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x7804cf` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x7804d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x7804d7` | **CBRANCH** | `` | `(ram, 0x78048b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7804d9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 511 | `0x7804d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7804d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x1c, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x7804df` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x7804e5` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (const, 0x1, 4)` | Integer addition |
| 515 | `0x7804e5` | **CAST** | `(unique, 0x1000031e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 516 | `0x7804e5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7804e9` | **BRANCH** | `` | `(ram, 0x7805f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 518 | `0x7804f3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x7804f7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x7804fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f23d, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 521 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7804fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7804fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7804fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7804fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x780503` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 534 | `0x780505` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x78050e` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa, 4)` | Integer addition |
| 536 | `0x78050e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x78050e` | **INT_ZEXT** | `(unique, 0x10000286, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 538 | `0x78050e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| 539 | `0x78050e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x780512` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc, 4)` | Integer addition |
| 541 | `0x780512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x780512` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x780515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x780515` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x78051b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000028e, 4), (const, 0x8, 4)` | Integer multiplication |
| 546 | `0x78051b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 547 | `0x78051b` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x780523` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x10000292, 4)` | Unsigned integer less-than (<) |
| 549 | `0x780523` | **CBRANCH** | `` | `(ram, 0x780601, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 550 | `0x780523` | **CAST** | `(unique, 0x10000292, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x780529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x780529` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x78052f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x780535` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 555 | `0x780537` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 556 | `0x78053b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x78053c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x780542` | **COPY** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 559 | `0x780542` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 560 | `0x780542` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x780542` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x780545` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 563 | `0x780545` | **CBRANCH** | `` | `(ram, 0x780547, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 564 | `0x780545` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 565 | `0x780545` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 566 | `0x780545` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 567 | `0x780545` | **BRANCH** | `` | `(ram, 0x780545, 1)` | Unconditional jump to target address |
| 568 | `0x780545` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x780545` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x780545` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000272, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x780545` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x780545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x780545` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x780545` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x780545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x780545` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x780545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x780545` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000027a, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x780545` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x780545` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 597 | `0x780545` | **COPY** | `(unique, 0x10000250, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 598 | `0x780545` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x780547` | **CBRANCH** | `` | `(ram, 0x7805e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 600 | `0x780547` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x780547` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x780555` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x780555` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x780555` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x780555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x780555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x780555` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x780558` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000296, 4), (const, 0x8, 4)` | Integer multiplication |
| 616 | `0x780558` | **CAST** | `(unique, 0x10000296, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x78055b` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 618 | `0x78055b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x78055e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 620 | `0x780560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x780562` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x780568` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 623 | `0x78056b` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x780571` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 625 | `0x780571` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 626 | `0x780571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 627 | `0x780571` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x780575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x780577` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x78057d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 631 | `0x780583` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| 632 | `0x780583` | **CBRANCH** | `` | `(ram, 0x780601, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x780588` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 634 | `0x78058c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x780593` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x77f17e, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 636 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000276, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x780593` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x780593` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x780593` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x780593` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x780593` | **COPY** | `(unique, 0x10000276, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x7805a2` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 650 | `0x7805a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x7805a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7805a6` | **INT_MULT** | `(register, 0x18, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer multiplication |
| | | | | | |
| 653 | `0x7805ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f0bb, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 654 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7805ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7805ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7805ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7805ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x7805b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 667 | `0x7805b3` | **CBRANCH** | `` | `(ram, 0x7805c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x7805b5` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffca, 2), (register, 0x18, 2)` | Integer addition |
| | | | | | |
| 669 | `0x7805b9` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (const, 0x1, 4)` | Integer addition |
| 670 | `0x7805b9` | **CAST** | `(unique, 0x100002b2, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 671 | `0x7805b9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x7805bf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 673 | `0x7805c2` | **CBRANCH** | `` | `(ram, 0x78054f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 674 | `0x7805c2` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 675 | `0x7805c2` | **COPY** | `(unique, 0x10000248, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x7805cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002a6, 4), (const, 0x8, 4)` | Integer multiplication |
| 677 | `0x7805cc` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 678 | `0x7805cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 679 | `0x7805cc` | **CAST** | `(unique, 0x100002a6, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 680 | `0x7805cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x7805d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x7805de` | **CALL** | `(unique, 0x100002ae, 4)` | `(ram, 0x77f381, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 683 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(unique, 0x10000270, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7805de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7805de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7805de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7805de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7805de` | **COPY** | `(unique, 0x10000270, 2)` | `(register, 0x18, 2)` | Direct copy/assignment of a value |
| 696 | `0x7805de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7805e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 710 | `0x7805ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 711 | `0x7805ef` | **CBRANCH** | `` | `(ram, 0x780601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x7805f1` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 713 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x7805f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 726 | `0x7805f7` | **BRANCH** | `` | `(ram, 0x7802a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 727 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 728 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000027e, 4)` | Direct copy/assignment of a value |
| 729 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 730 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 732 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 733 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 734 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 735 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 736 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 737 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 738 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 740 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 741 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 742 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 743 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 744 | `0x780605` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 745 | `0x780605` | **CAST** | `(unique, 0x1000027e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)