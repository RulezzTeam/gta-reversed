# P-code Listing: `FUN_014627fc`

> **Function:** `FUN_014627fc` | **Entry:** `0x14627fc` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01461adc` | `0x1461adc` | — | [method.md](../FUN_01461adc_0x1461adc/method.md) | No |
| `?` | `(const, 0x24548b36, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146280c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1462816` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 2 | `0x1462816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1462816` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1462823` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1461adc, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x1462823` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x146282b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x146282f` | **CBRANCH** | `` | `(ram, 0x1462838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1462831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1462836` | **BRANCH** | `` | `(ram, 0x146289d, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x1462838` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x146283f` | **CBRANCH** | `` | `(ram, 0x1462848, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1462841` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1462846` | **BRANCH** | `` | `(ram, 0x146289d, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1462848` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x146284f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1462856` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1462860` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 18 | `0x1462866` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146286d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1462871` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1462882` | **CALLIND** | `` | `(const, 0x24548b36, 4), (register, 0x0, 4), (stack, 0x8, ...` | Indirect (virtual/computed) function call |
| 22 | `0x1462882` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1462882` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1462882` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1462882` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1462882` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1462882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1462882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x146288b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 30 | `0x1462892` | **CBRANCH** | `` | `(ram, 0x146289b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1462894` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1462899` | **BRANCH** | `` | `(ram, 0x146289d, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x146289b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x146289d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x14628a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |