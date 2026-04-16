_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0074d190`

> **Function:** `FUN_0074d190` | **Entry:** `0x74d190` | **Total ops:** 804

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_0074ca90` | `0x74ca90` | — | [method.md](../FUN_0074ca90_0x74ca90/method.md) | No |
| `FUN_0074c310` | `0x74c310` | — | [method.md](../FUN_0074c310_0x74c310/method.md) | No |
| `FUN_007ed4f0` | `0x7ed4f0` | — | [method.md](../FUN_007ed4f0_0x7ed4f0/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_0074c7d0` | `0x74c7d0` | — | [method.md](../FUN_0074c7d0_0x74c7d0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |
| `FUN_0074d870` | `0x74d870` | — | [method.md](../FUN_0074d870_0x74d870/method.md) | No |
| `FUN_0074e600` | `0x74e600` | — | [method.md](../FUN_0074e600_0x74e600/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |
| `FUN_0074d6d0` | `0x74d6d0` | — | [method.md](../FUN_0074d6d0_0x74d6d0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d190` | **COPY** | `(unique, 0x100003ba, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74d193` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74d1a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (co...` | Direct function call |
| 3 | `0x74d1a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74d1a5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x74d1ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x74d1af` | **CBRANCH** | `` | `(ram, 0x74d6ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x74d1b9` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x74d1be` | **CBRANCH** | `` | `(ram, 0x74d697, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x74d1c9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 21 | `0x74d1c9` | **CBRANCH** | `` | `(ram, 0x74d697, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x74d1cf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x74d1d6` | **CBRANCH** | `` | `(ram, 0x74d20e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x74d1d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x74d1de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x7...` | Direct function call |
| 26 | `0x74d1de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x74d1de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74d1de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74d1de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74d1de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74d1de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74d1de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x74d1e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x74d1e9` | **CBRANCH** | `` | `(ram, 0x74d6ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x74d1ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x74d1f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x7...` | Direct function call |
| 43 | `0x74d1f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74d1f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x74d1f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x74d1ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x74d202` | **CBRANCH** | `` | `(ram, 0x74d225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x74d207` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x74d20d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x74d20d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x74d20e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x74d214` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x7...` | Direct function call |
| 63 | `0x74d214` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x74d214` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74d214` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74d214` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74d214` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74d214` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74d214` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x74d21c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x74d21f` | **CBRANCH** | `` | `(ram, 0x74d6ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x74d225` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x74d225` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x74d225` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x74d234` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74ca90, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 92 | `0x74d234` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x74d234` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x74d234` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74d234` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74d234` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74d234` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74d234` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74d234` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x74d234` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x74d234` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x74d234` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x74d23e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x74d240` | **CBRANCH** | `` | `(ram, 0x74d6ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x74d24d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than (<) |
| 106 | `0x74d24d` | **CBRANCH** | `` | `(ram, 0x74d262, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x74d24f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 108 | `0x74d252` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74c310, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 109 | `0x74d252` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x74d252` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74d252` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x74d252` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x74d252` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x74d252` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74d252` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74d252` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74d252` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74d252` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x74d25a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 120 | `0x74d25c` | **CBRANCH** | `` | `(ram, 0x74d522, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x74d262` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x74d262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x74d262` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 124 | `0x74d262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x74d262` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x74d262` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x74d262` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x74d262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x74d269` | **CBRANCH** | `` | `(ram, 0x74d333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x74d26f` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x74d26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x74d26f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x74d272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x74d274` | **CBRANCH** | `` | `(ram, 0x74d333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x74d27a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x74d27a` | **INT_AND** | `(unique, 0x1000033e, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x74d27f` | **CBRANCH** | `` | `(ram, 0x74d29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x74d281` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x74d288` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x74d288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x74d288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x74d28e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x1...` | Direct function call |
| 150 | `0x74d28e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x74d28e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x74d28e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x74d28e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x74d28e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x74d28e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x74d28e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x74d28e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x74d28e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x74d296` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x74d298` | **CBRANCH** | `` | `(ram, 0x74d522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x74d29e` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 162 | `0x74d29e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x74d29e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x74d29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x74d29e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x74d2a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 173 | `0x74d2a3` | **CBRANCH** | `` | `(ram, 0x74d2dd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x74d2a5` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x74d2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x74d2a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x74d2a8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x74d2aa` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 179 | `0x74d2b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 180 | `0x74d2b3` | **CBRANCH** | `` | `(ram, 0x74d2dd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x74d2b5` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 182 | `0x74d2b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x74d2b8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x74d2b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x74d2b8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x74d2b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x74d2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x74d2c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed4f0, 8), (unique, 0x100003ba, 4), (unique, 0x1...` | Direct function call |
| 196 | `0x74d2c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x74d2c2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x74d2c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x74d2c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x74d2c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x74d2c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74d2c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74d2c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74d2c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x74d2ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x74d2cc` | **CBRANCH** | `` | `(ram, 0x74d3ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x74d2d2` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 208 | `0x74d2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x74d2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x74d2d5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 211 | `0x74d2d6` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x74d2db` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 213 | `0x74d2db` | **CBRANCH** | `` | `(ram, 0x74d2b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x74d2dd` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 215 | `0x74d2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x74d2dd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x74d2dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x74d2dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x74d2e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x74d2e6` | **CBRANCH** | `` | `(ram, 0x74d333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x74d2e8` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 228 | `0x74d2e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x74d2e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x74d2ed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 231 | `0x74d2f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x1...` | Direct function call |
| 232 | `0x74d2f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74d2f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74d2f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x74d2f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x74d2f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x74d2f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74d2f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74d2f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74d2f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x74d2ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x74d301` | **CBRANCH** | `` | `(ram, 0x74d3ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x74d30b` | **INT_NOTEQUAL** | `(unique, 0x10000360, 1)` | `(unique, 0x10000365, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x74d30d` | **CBRANCH** | `` | `(ram, 0x74d333, 1), (unique, 0x10000360, 1)` | Conditional branch based on boolean condition |
| 245 | `0x74d30d` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x74d30d` | **MULTIEQUAL** | `(unique, 0x10000361, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x74d30d` | **MULTIEQUAL** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x74d30f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x74d312` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x74d312` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x74d316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035c, 4), (unique, 0x17...` | Store value to memory address |
| 252 | `0x74d316` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000361, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x74d319` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x74d319` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x74d31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 256 | `0x74d31d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x74d31d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x74d321` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x74d321` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x74d325` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 261 | `0x74d325` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x74d325` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x74d329` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 264 | `0x74d329` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x74d329` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x74d32d` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000035c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x74d330` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000365, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 268 | `0x74d333` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 269 | `0x74d333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x74d333` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x74d333` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x74d333` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x74d333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x74d336` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x74d33a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x74d33e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 282 | `0x74d33e` | **CBRANCH** | `` | `(ram, 0x74d48b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x74d344` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 284 | `0x74d344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x74d344` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x74d344` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x74d344` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x74d344` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x74d344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x74d347` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x74d34f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 298 | `0x74d351` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100003ba, 4), (unique, 0x7...` | Direct function call |
| 299 | `0x74d351` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74d351` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74d351` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x74d351` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x74d351` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x74d351` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x74d351` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x74d351` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x74d351` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x74d359` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x74d35c` | **CBRANCH** | `` | `(ram, 0x74d522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x74d369` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x74d369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 312 | `0x74d369` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x74d369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x74d370` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x74d370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 316 | `0x74d370` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x74d370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x74d377` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 319 | `0x74d377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 320 | `0x74d377` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x74d377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x74d37e` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 323 | `0x74d37e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 324 | `0x74d37e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x74d37e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x74d385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 327 | `0x74d387` | **CBRANCH** | `` | `(ram, 0x74d44d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x74d391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x74d393` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 330 | `0x74d393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x74d393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x74d396` | **CBRANCH** | `` | `(ram, 0x74d431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x74d39c` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 334 | `0x74d39c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x74d39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x74d3a2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 337 | `0x74d3a7` | **BRANCH** | `` | `(ram, 0x74d463, 1)` | Unconditional jump to target address |
| | | | | | |
| 338 | `0x74d3ac` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 339 | `0x74d3ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x74d3ac` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x74d3ac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x74d3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x74d3ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x74d3b0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 345 | `0x74d3b3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 346 | `0x74d3b4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 347 | `0x74d3b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x74d3b6` | **CBRANCH** | `` | `(ram, 0x74d5e7, 1), (unique, 0x10000348, 1)` | Conditional branch based on boolean condition |
| 349 | `0x74d3b6` | **BOOL_OR** | `(unique, 0x10000348, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean OR |
| | | | | | |
| 350 | `0x74d3bc` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer addition |
| 351 | `0x74d3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x74d3bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x74d3bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x74d3c1` | **CBRANCH** | `` | `(ram, 0x74d3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x74d3c4` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 356 | `0x74d3c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x74d3c4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x74d3c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x74d3cc` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 360 | `0x74d3cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x74d3cc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x74d3cc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x74d3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x74d3cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x74d3d6` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 366 | `0x74d3d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 367 | `0x74d3d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x74d3d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x74d3da` | **CALL** | `` | `(ram, 0x74c7d0, 8), (register, 0x0, 4), (const, 0xfff, 4)` | Direct function call |
| 370 | `0x74d3da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x74d3da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x74d3da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x74d3e5` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000036a, 4), (register, 0...` | Direct function call |
| 374 | `0x74d3e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74d3e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74d3e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74d3e5` | **PTRSUB** | `(unique, 0x1000036a, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x74d3ea` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 379 | `0x74d3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x74d3ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x74d3f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x74d3f2` | **CBRANCH** | `` | `(ram, 0x74d40b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x74d3fb` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 384 | `0x74d3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x74d3fb` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 386 | `0x74d3fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x74d3fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x74d3fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x74d3fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x74d404` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 391 | `0x74d404` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x74d404` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x74d404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x74d40b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 395 | `0x74d40b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x74d40b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x74d40b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x74d40f` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 399 | `0x74d40f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x74d40f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x74d40f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x74d414` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 403 | `0x74d414` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x74d414` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 405 | `0x74d414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 406 | `0x74d414` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x74d414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x74d41e` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 409 | `0x74d41e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x74d41e` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 411 | `0x74d41e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x74d41e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x74d41e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x74d41e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x74d427` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x74d430` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 417 | `0x74d430` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x74d431` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 419 | `0x74d431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x74d431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x74d437` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 422 | `0x74d43d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed4f0, 8), (unique, 0x100003ba, 4), (unique, 0x1...` | Direct function call |
| 423 | `0x74d43d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74d43d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x74d43d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x74d43d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x74d43d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x74d43d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x74d43d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x74d43d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x74d43d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x74d445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x74d447` | **CBRANCH** | `` | `(ram, 0x74d522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x74d44d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x74d44d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x74d451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x74d453` | **CBRANCH** | `` | `(ram, 0x74d474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x74d455` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 446 | `0x74d455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x74d455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x74d45b` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 449 | `0x74d45b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x74d45b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x74d45e` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x74d463` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x74d463` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x74d463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x74d464` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed4f0, 8), (unique, 0x100003ba, 4), (stack, 0xff...` | Direct function call |
| 464 | `0x74d464` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x74d464` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x74d464` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x74d464` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x74d464` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x74d464` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x74d464` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x74d464` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x74d464` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x74d46c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x74d46e` | **CBRANCH** | `` | `(ram, 0x74d522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x74d474` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x74d474` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x74d474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x74d478` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 485 | `0x74d478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x74d478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x74d47b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 488 | `0x74d47c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 489 | `0x74d485` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 490 | `0x74d485` | **CBRANCH** | `` | `(ram, 0x74d344, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x74d48b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x74d48b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x74d48b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x74d48b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x74d495` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x100003ba, 4), (const, 0x8,...` | Direct function call |
| 496 | `0x74d495` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x74d495` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x74d495` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x74d49d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x74d49f` | **CBRANCH** | `` | `(ram, 0x74d6ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x74d4a9` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 502 | `0x74d4ae` | **CBRANCH** | `` | `(ram, 0x74d600, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x74d4b9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 504 | `0x74d4b9` | **CBRANCH** | `` | `(ram, 0x74d600, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x74d4bf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 506 | `0x74d4c4` | **CBRANCH** | `` | `(ram, 0x74d4d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x74d4c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x74d4cb` | **CALL** | `` | `(ram, 0x74d870, 8), (unique, 0x7600, 4)` | Direct function call |
| 509 | `0x74d4cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x74d4cb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x74d4cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x74d4d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 513 | `0x74d4d3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x74d4d3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x74d4d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x74d4d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e600, 8), (unique, 0x100003ba, 4), (unique, 0x6...` | Direct function call |
| 517 | `0x74d4d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74d4d8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x74d4d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x74d4e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 521 | `0x74d4e2` | **CBRANCH** | `` | `(ram, 0x74d5b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x74d4e8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 523 | `0x74d4f0` | **CBRANCH** | `` | `(ram, 0x74d4fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x74d4f4` | **CALL** | `` | `(ram, 0x74d870, 8), (const, 0x0, 4)` | Direct function call |
| 525 | `0x74d4f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x74d4f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x74d4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x74d4fc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x74d4fc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x74d4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x74d503` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x1000036e, 4), (unique, 0x1...` | Direct function call |
| 532 | `0x74d503` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x74d503` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x74d503` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x74d503` | **PTRSUB** | `(unique, 0x1000036e, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 536 | `0x74d50b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 537 | `0x74d50d` | **CBRANCH** | `` | `(ram, 0x74d5a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x74d513` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 539 | `0x74d513` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x74d513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x74d517` | **INT_SEXT** | `(unique, 0x10000331, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 542 | `0x74d51a` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000331, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 543 | `0x74d51b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002a9, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 544 | `0x74d51b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000331, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 545 | `0x74d51d` | **BRANCH** | `` | `(ram, 0x74d5be, 1)` | Unconditional jump to target address |
| | | | | | |
| 546 | `0x74d522` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 547 | `0x74d522` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x74d522` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x74d522` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x74d522` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x74d522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x74d526` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 553 | `0x74d529` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 554 | `0x74d52a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 555 | `0x74d52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 556 | `0x74d52c` | **CBRANCH** | `` | `(ram, 0x74d5e7, 1), (unique, 0x10000351, 1)` | Conditional branch based on boolean condition |
| 557 | `0x74d52c` | **BOOL_OR** | `(unique, 0x10000351, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean OR |
| | | | | | |
| 558 | `0x74d532` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer addition |
| 559 | `0x74d532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x74d532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x74d535` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 562 | `0x74d537` | **CBRANCH** | `` | `(ram, 0x74d542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x74d53a` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 564 | `0x74d53a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x74d53a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x74d53a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x74d542` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 568 | `0x74d542` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x74d542` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x74d542` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x74d542` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x74d542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x74d54c` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 574 | `0x74d54c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 575 | `0x74d54c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x74d54c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x74d550` | **CALL** | `` | `(ram, 0x74c7d0, 8), (register, 0x0, 4), (const, 0xfff, 4)` | Direct function call |
| 578 | `0x74d550` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x74d550` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x74d550` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x74d55b` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000372, 4), (register, 0...` | Direct function call |
| 582 | `0x74d55b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x74d55b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x74d55b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x74d55b` | **PTRSUB** | `(unique, 0x10000372, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 586 | `0x74d560` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 587 | `0x74d560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x74d560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x74d566` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x74d568` | **CBRANCH** | `` | `(ram, 0x74d580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x74d570` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 592 | `0x74d570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x74d570` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 594 | `0x74d570` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x74d570` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x74d570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x74d570` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x74d579` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 599 | `0x74d579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x74d579` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x74d579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x74d580` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 603 | `0x74d580` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x74d580` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x74d580` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x74d584` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 607 | `0x74d584` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x74d584` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x74d584` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x74d589` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 611 | `0x74d589` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x74d589` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 613 | `0x74d589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 614 | `0x74d589` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x74d589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x74d594` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 617 | `0x74d594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x74d594` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 619 | `0x74d594` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x74d594` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x74d594` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x74d594` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x74d59d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x74d5a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 625 | `0x74d5a6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x74d5a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74c800, 8), (register, 0x0, 4)` | Direct function call |
| 627 | `0x74d5a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x74d5a8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x74d5a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x74d5b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 631 | `0x74d5b2` | **CBRANCH** | `` | `(ram, 0x74d5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x74d5b4` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 633 | `0x74d5b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x74d5b4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x74d5b4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x74d5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x74d5b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x74d5be` | **CBRANCH** | `` | `(ram, 0x74d5e7, 1), (unique, 0x10000356, 1)` | Conditional branch based on boolean condition |
| 639 | `0x74d5be` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x74d5be` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x74d5be` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x74d5be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x74d5be` | **BOOL_OR** | `(unique, 0x10000356, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean OR |
| | | | | | |
| 644 | `0x74d5c0` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer addition |
| 645 | `0x74d5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x74d5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x74d5c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x74d5c5` | **CBRANCH** | `` | `(ram, 0x74d5d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x74d5c8` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 650 | `0x74d5c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x74d5c8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x74d5c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x74d5d0` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 654 | `0x74d5d0` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x74d5d0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 656 | `0x74d5d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 657 | `0x74d5d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x74d5d0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x74d5d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x74d5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x74d5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x74d5d5` | **CALL** | `` | `(ram, 0x74d6d0, 8), (register, 0x0, 4)` | Direct function call |
| 663 | `0x74d5d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x74d5d5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x74d5d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x74d5dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x74d5e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 668 | `0x74d5e6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x74d5e7` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer addition |
| 670 | `0x74d5e7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x74d5e7` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x74d5e9` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 673 | `0x74d5e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 674 | `0x74d5e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x74d5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x74d5ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x74d5f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 678 | `0x74d5f5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x74d5f6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x74d5ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 681 | `0x74d5ff` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x74d600` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 683 | `0x74d600` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x74d600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x74d604` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 686 | `0x74d607` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 687 | `0x74d608` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 688 | `0x74d608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 689 | `0x74d60a` | **BOOL_OR** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean OR |
| 690 | `0x74d60a` | **CBRANCH** | `` | `(ram, 0x74d679, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x74d60c` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x0, 4), (const, 0x58, 4)` | Integer addition |
| 692 | `0x74d60c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x74d60c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x74d60f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 695 | `0x74d611` | **CBRANCH** | `` | `(ram, 0x74d61c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x74d614` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 697 | `0x74d614` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x74d614` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x74d614` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x74d61c` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 701 | `0x74d61c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x74d61c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x74d61c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x74d61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x74d61c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x74d626` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 707 | `0x74d626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 708 | `0x74d626` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x74d626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x74d62a` | **CALL** | `` | `(ram, 0x74c7d0, 8), (register, 0x0, 4), (const, 0xfff, 4)` | Direct function call |
| 711 | `0x74d62a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x74d62a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x74d62a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x74d635` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000376, 4), (register, 0...` | Direct function call |
| 715 | `0x74d635` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x74d635` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x74d635` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x74d635` | **PTRSUB** | `(unique, 0x10000376, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x74d63a` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 720 | `0x74d63a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)