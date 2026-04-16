# P-code Listing: `FUN_007ed0f0`

> **Function:** `FUN_007ed0f0` | **Entry:** `0x7ed0f0` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007ed1e0` | `0x7ed1e0` | — | [method.md](../FUN_007ed1e0_0x7ed1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed0f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7ed0ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 2 | `0x7ed0ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7ed0ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7ed0ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7ed107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7ed10a` | **CBRANCH** | `` | `(ram, 0x7ed135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7ed111` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7ed119` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 9 | `0x7ed119` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7ed11e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7ed127` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 12 | `0x7ed127` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7ed127` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7ed12f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7ed134` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x7ed13d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ed145` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 18 | `0x7ed145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7ed14a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7ed14e` | **CBRANCH** | `` | `(ram, 0x7ed161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7ed150` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 22 | `0x7ed157` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7ed15f` | **BRANCH** | `` | `(ram, 0x7ed189, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7ed165` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x7ed168` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff00, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x7ed16e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x7ed171` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30000, 4)` | Integer addition |
| | | | | | |
| 28 | `0x7ed177` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x7ed17a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x7ed17c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7ed189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7ed189` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7ed189` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7ed18e` | **CALL** | `` | `(ram, 0x7ed1e0, 8), (unique, 0x7600, 4)` | Direct function call |
| 35 | `0x7ed18e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7ed18e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ed18e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7ed18e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7ed19a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7ed19c` | **CBRANCH** | `` | `(ram, 0x7ed1a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7ed1a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 42 | `0x7ed1a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x7ed1aa` | **CBRANCH** | `` | `(ram, 0x7ed1b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7ed1b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 45 | `0x7ed1b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7ed1b8` | **CBRANCH** | `` | `(ram, 0x7ed1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7ed1be` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 48 | `0x7ed1c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7ed1c6` | **CBRANCH** | `` | `(ram, 0x7ed1ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7ed1cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| | | | | | |
| 51 | `0x7ed1ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7ed1d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |