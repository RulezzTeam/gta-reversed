_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e7760`

> **Function:** `FUN_006e7760` | **Entry:** `0x6e7760` | **Total ops:** 1090

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef6b0` | `0x7ef6b0` | — | [method.md](../FUN_007ef6b0_0x7ef6b0/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float[6] | float[6 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e776b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d37d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6e776d` | **CBRANCH** | `` | `(ram, 0x6e7b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e7773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d37d5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6e7779` | **CBRANCH** | `` | `(ram, 0x6e7b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e7785` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (ram, 0x8d514c, 4)` | Floating-point less-than |
| | | | | | |
| 5 | `0x6e7790` | **CBRANCH** | `` | `(ram, 0x6e77ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6e779e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e779e` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e779e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e779e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e779e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e779e` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e779e` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e779e` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e779e` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e779e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e779e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e779e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e779e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e779e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e779e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e779e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e779e` | **COPY** | `(unique, 0x1000031f, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6e77a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6e77a9` | **CBRANCH** | `` | `(ram, 0x6e77b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6e77ab` | **COPY** | `(ram, 0xc228e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6e77ab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x6e77b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x6e77b5` | **COPY** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1)` | Direct copy/assignment of a value |
| 56 | `0x6e77b5` | **COPY** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1)` | Direct copy/assignment of a value |
| 57 | `0x6e77b5` | **COPY** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4)` | Direct copy/assignment of a value |
| 58 | `0x6e77b5` | **COPY** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| 59 | `0x6e77b5` | **COPY** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4)` | Direct copy/assignment of a value |
| 60 | `0x6e77b5` | **COPY** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4)` | Direct copy/assignment of a value |
| 61 | `0x6e77b5` | **COPY** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4)` | Direct copy/assignment of a value |
| 62 | `0x6e77b5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 63 | `0x6e77b5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 64 | `0x6e77b5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 65 | `0x6e77b5` | **COPY** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4)` | Direct copy/assignment of a value |
| 66 | `0x6e77b5` | **COPY** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1)` | Direct copy/assignment of a value |
| 67 | `0x6e77b5` | **COPY** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4)` | Direct copy/assignment of a value |
| 68 | `0x6e77b5` | **COPY** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4)` | Direct copy/assignment of a value |
| 69 | `0x6e77b5` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 70 | `0x6e77b5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6e77b6` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 72 | `0x6e77bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x6e77d3` | **FLOAT_DIV** | `(unique, 0x1000021d, 4)` | `(ram, 0x8d37e4, 4), (unique, 0x1000007e, 4)` | Floating-point division |
| | | | | | |
| 74 | `0x6e77db` | **COPY** | `(ram, 0xc228e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6e77e5` | **CBRANCH** | `` | `(ram, 0x6e7822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6e77ed` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d37f0, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x6e77f3` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (ram, 0xc228ec, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x6e7807` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000022d, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x6e780a` | **CBRANCH** | `` | `(ram, 0x6e7816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6e780c` | **COPY** | `(ram, 0xc228ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6e7816` | **COPY** | `(ram, 0xc228f0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 82 | `0x6e7816` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(unique, 0x1000022d, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x6e7820` | **BRANCH** | `` | `(ram, 0x6e787a, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x6e7828` | **FLOAT_SUB** | `(unique, 0x10000242, 4)` | `(ram, 0xc228f0, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x6e7834` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000242, 4), (const, 0x0, 4)` | Floating-point less-than |
| 86 | `0x6e7834` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000242, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 87 | `0x6e783c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x6e783f` | **CBRANCH** | `` | `(ram, 0x6e787a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6e7847` | **COPY** | `(ram, 0xc228f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6e7851` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d37f0, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6e7857` | **FLOAT_SUB** | `(unique, 0x10000257, 4)` | `(ram, 0xc228ec, 4), (unique, 0x10000253, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x6e7863` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000257, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x6e786e` | **CBRANCH** | `` | `(ram, 0x6e787a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6e7870` | **COPY** | `(ram, 0xc228ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6e787a` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6e787a` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (unique, 0x10000242, 4), (ram, 0xc228...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6e7880` | **COPY** | `(ram, 0xc228e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x6e788e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc228ec, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x6e7891` | **CBRANCH** | `` | `(ram, 0x6e7922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6e78ac` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e78ac` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e78ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e78ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e78ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e78ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e78ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e78ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e78ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6e78bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 130 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e78bf` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e78bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e78bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e78bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e78bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e78bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e78bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6e78bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x6e78c6` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 159 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e78c6` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e78c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6e78c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e78c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e78c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e78c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e78c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e78c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x6e78cb` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 188 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e78cb` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e78cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e78cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6e78cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6e78cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e78cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e78cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e78cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x6e78d0` | **INT2FLOAT** | `(unique, 0x10000275, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 217 | `0x6e78dd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000294, 4), (const, 0xff, 4)` | Bitwise AND |
| 218 | `0x6e78dd` | **INT_RIGHT** | `(unique, 0x10000294, 4)` | `(ram, 0x8d37ec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 219 | `0x6e78e7` | **INT_RIGHT** | `(unique, 0x10000200, 4)` | `(ram, 0x8d37ec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x6e78e7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 221 | `0x6e78f3` | **INT2FLOAT** | `(unique, 0x10000279, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 222 | `0x6e78fe` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 223 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e78fe` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e78fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e78fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e78fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6e78fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6e78fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6e78fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e78fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x6e7906` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 252 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e7906` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e7906` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e7906` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e7906` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e7906` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e7906` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e7906` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e7906` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e7906` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e7906` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6e7906` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e7906` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e7906` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e7906` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e7906` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x6e7911` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc228ec, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 281 | `0x6e791c` | **CBRANCH** | `` | `(ram, 0x6e7b12, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6e7922` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 283 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6e7922` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e7922` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e7922` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6e7922` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e7922` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6e7922` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6e7922` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6e7922` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6e7922` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6e7922` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6e7922` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6e7922` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6e7922` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6e7922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6e7922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6e7922` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6e7922` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x6e7927` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 340 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e7927` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e7927` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e7927` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e7927` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e7927` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e7927` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e7927` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e7927` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e7927` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e7927` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e7927` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e7927` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e7927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e7927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6e7927` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x6e7935` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 369 | `0x6e7935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x6e7935` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 371 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e7935` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e7935` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e7935` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e7935` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e7935` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e7935` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e7935` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e7935` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e7935` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e7935` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e7935` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e7935` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6e7935` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e7935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e7935` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e7935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x6e7941` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 401 | `0x6e7941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x6e7941` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 403 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6e7941` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6e7941` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6e7941` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6e7941` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6e7941` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e7941` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e7941` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e7941` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e7941` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e7941` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6e7941` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e7941` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6e7941` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e7941` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e7941` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6e7941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6e7950` | **INT_RIGHT** | `(unique, 0x10000285, 4)` | `(ram, 0x8d37e8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 433 | `0x6e795e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x6e7964` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 435 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e7964` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e7964` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e7964` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e7964` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e7964` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e7964` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e7964` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e7964` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e7964` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e7964` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e7964` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e7964` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e7964` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e7964` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e7964` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x6e7971` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x6e7975` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000031f, 4)` | Signed integer less-than (<) |
| 465 | `0x6e7975` | **CBRANCH** | `` | `(ram, 0x6e7b07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x6e7975` | **COPY** | `(unique, 0x1000032b, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x6e7986` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000032b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6e7986` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6e7986` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6e7986` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 486 | `0x6e7988` | **LOAD** | `(unique, 0x10000343, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 487 | `0x6e7988` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(const, 0x0, 4), (const, 0xc213b8, 4)` | Pointer subtraction or struct field offset access |
| 488 | `0x6e7988` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a8, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 489 | `0x6e7988` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x6e798f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 491 | `0x6e798f` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x10000347, 2)` | Sign-extend integer to a larger bit-width |
| 492 | `0x6e798f` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0xc21188, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x6e798f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000298, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 494 | `0x6e798f` | **CAST** | `(unique, 0x10000347, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x6e799f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 496 | `0x6e799f` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x10000349, 2)` | Sign-extend integer to a larger bit-width |
| 497 | `0x6e799f` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xc21214, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x6e799f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000029c, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 499 | `0x6e799f` | **CAST** | `(unique, 0x10000349, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x6e79a7` | **INT2FLOAT** | `(unique, 0x100000fa, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 501 | `0x6e79af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 502 | `0x6e79af` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x1000034b, 2)` | Sign-extend integer to a larger bit-width |
| 503 | `0x6e79af` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0xc212a0, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x6e79af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a0, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 505 | `0x6e79af` | **CAST** | `(unique, 0x1000034b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x6e79b7` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x6e79bb` | **INT2FLOAT** | `(unique, 0x1000012e, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 508 | `0x6e79c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 509 | `0x6e79c3` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x1000034d, 2)` | Sign-extend integer to a larger bit-width |
| 510 | `0x6e79c3` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0xc2132c, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x6e79c3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002a4, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| 512 | `0x6e79c3` | **CAST** | `(unique, 0x1000034d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x6e79cb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6e79cf` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 515 | `0x6e79d7` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6e79dd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6e79e1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x6e79e5` | **INT2FLOAT** | `(unique, 0x10000182, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 519 | `0x6e79f1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000182, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x6e79f7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000182, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x6e79fb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x6e79ff` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000182, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x6e7a05` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x6e7a09` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000015a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x6e7a0d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x6e7a11` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 527 | `0x6e7a11` | **CBRANCH** | `` | `(ram, 0x6e7ad0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x6e7a1b` | **INT_LEFT** | `(register, 0x14, 4)` | `(unique, 0x10000285, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 529 | `0x6e7a1e` | **COPY** | `(unique, 0x10000337, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x6e7a22` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 531 | `0x6e7a22` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6e7a22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6e7a22` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000337, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6e7a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6e7a22` | **COPY** | `(unique, 0x1000032f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x6e7a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 565 | `0x6e7a24` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6e7a24` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032f, 4), (unique, 0x10000333, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6e7a24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6e7a24` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6e7a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6e7a24` | **PTRSUB** | `(unique, 0x100002e0, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 597 | `0x6e7a24` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x1000034f, 4), (register, 0x1c, 4)` | Integer addition |
| 598 | `0x6e7a24` | **CAST** | `(unique, 0x1000034f, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| 599 | `0x6e7a24` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x6e7a2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 601 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6e7a2e` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6e7a2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e7a2e` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x6e7a2e` | **INT_MULT** | `(unique, 0x100002e8, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 619 | `0x6e7a2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x6e7a34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 621 | `0x6e7a34` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 622 | `0x6e7a34` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000357, 4), (register, 0x1c, 4)` | Integer addition |
| 623 | `0x6e7a34` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| 624 | `0x6e7a34` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x6e7a38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 626 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6e7a38` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6e7a38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6e7a38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6e7a38` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x6e7a38` | **INT_MULT** | `(unique, 0x10000300, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 644 | `0x6e7a38` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4), (unique, 0x10000300, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x6e7a42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 646 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e7a42` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e7a42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e7a42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e7a42` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 663 | `0x6e7a42` | **INT_MULT** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 664 | `0x6e7a42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4), (unique, 0x10000308, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x6e7a48` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 666 | `0x6e7a4b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 667 | `0x6e7a4d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 668 | `0x6e7a50` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000018a, 4), (const, 0xff, 4)` | Bitwise AND |
| 669 | `0x6e7a50` | **INT_RIGHT** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 670 | `0x6e7a53` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 671 | `0x6e7a55` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000028b, 4), (const, 0xff, 4)` | Bitwise AND |
| 672 | `0x6e7a55` | **INT_RIGHT** | `(unique, 0x1000028b, 4)` | `(ram, 0x8d37e8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 673 | `0x6e7a5c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 674 | `0x6e7a5f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 675 | `0x6e7a61` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 676 | `0x6e7a62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x7fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x6e7a68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 678 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6e7a68` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e7a68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6e7a68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6e7a68` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x6e7a68` | **INT_MULT** | `(unique, 0x10000310, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 696 | `0x6e7a68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4), (unique, 0x10000310, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x6e7a6e` | **CBRANCH** | `` | `(ram, 0x6e7a9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 698 | `0x6e7a6e` | **COPY** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 699 | `0x6e7a7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x100002b0, 4), (const, 0x7f...` | Direct function call |
| 700 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6e7a7a` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6e7a7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6e7a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6e7a7a` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 729 | `0x6e7a82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 730 | `0x6e7a84` | **CBRANCH** | `` | `(ram, 0x6e7a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x6e7a88` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 732 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e7a88` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e7a88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e7a88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6e7a88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6e7a88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6e7a88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6e7a88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6e7a88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x6e7a90` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 761 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6e7a90` | **INDIRECT** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6e7a90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6e7a90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e7a90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6e7a90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6e7a90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6e7a90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6e7a90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6e7a95` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6e7a95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 817 | `0x6e7a9b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 818 | `0x6e7a9b` | **COPY** | `(unique, 0x10000327, 4)` | `(ram, 0x8d37e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 819 | `0x6e7a9d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 820 | `0x6e7a9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000323, 4), (unique, 0x10000327, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x6e7a9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37d4, 1)` | `(ram, 0x8d37d4, 1), (ram, 0x8d37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37e4, 4)` | `(ram, 0x8d37e4, 4), (ram, 0x8d37e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37e8, 4)` | `(ram, 0x8d37e8, 4), (ram, 0x8d37e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37ec, 4)` | `(ram, 0x8d37ec, 4), (ram, 0x8d37ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d37f0, 4)` | `(ram, 0x8d37f0, 4), (ram, 0x8d37f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0x8d514c, 4)` | `(ram, 0x8d514c, 4), (ram, 0x8d514c, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc228e4, 4)` | `(ram, 0xc228e4, 4), (ram, 0xc228e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc228e8, 1)` | `(ram, 0xc228e8, 1), (ram, 0xc228e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc228ec, 4)` | `(ram, 0xc228ec, 4), (ram, 0xc228ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc228f0, 4)` | `(ram, 0xc228f0, 4), (ram, 0xc228f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x6e7a9d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x6e7a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |

---

[Next part →](pcode_2.md)