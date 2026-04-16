# P-code Listing: `FUN_00cbfce0`

> **Function:** `FUN_00cbfce0` | **Entry:** `0xcbfce0` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301354, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `_wcstombs` | `0x115b6ab` | — | [method.md](../wcstombs_0x115b6ab/method.md) | No |
| `FUN_00cbf050` | `0xcbf050` | — | [method.md](../FUN_00cbf050_0xcbf050/method.md) | No |
| `FUN_00cbf2e0` | `0xcbf2e0` | — | [method.md](../FUN_00cbf2e0_0xcbf2e0/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbfd09` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301354, 4), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Indirect (virtual/computed) function call |
| 1 | `0xcbfd09` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbfd09` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbfd09` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcbfd09` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0x8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcbfd09` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0x14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcbfd15` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 7 | `0xcbfd15` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbfd15` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbfd15` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbfd15` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbfd15` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xcbfd27` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xcbfd2e` | **CALL** | `` | `(ram, 0x115b6ab, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 14 | `0xcbfd2e` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbfd2e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbfd2e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbfd2e` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbfd2e` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbfd2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0xcbfd36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0xcbfd3d` | **CBRANCH** | `` | `(ram, 0xcbfd7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcbfd3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0xcbfd46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (unique, 0x6800, 4)` | Direct function call |
| 24 | `0xcbfd46` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcbfd46` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcbfd46` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcbfd46` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcbfd46` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbfd46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0xcbfd4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0xcbfd50` | **CBRANCH** | `` | `(ram, 0xcbfd7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0xcbfd76` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 33 | `0xcbfd76` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcbfd76` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xcbfd76` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xcbfd76` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcbfd76` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcbfd76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0xcbfd7e` | **MULTIEQUAL** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (ram, 0x1301354, 4), (ram, 0x1301354...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0xcbfd7e` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0xcbfd7e` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0xcbfd7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (stack, 0xfffffffffffffba...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0xcbfd7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0xcbfd7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0xcbfd82` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 46 | `0xcbfd82` | **INDIRECT** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcbfd82` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcbfd82` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xcbfd82` | **INDIRECT** | `(stack, 0xfffffffffffffbac, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcbfd82` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcbfd82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0xcbfd89` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0xfffffffffffffbac, 4), (const, 0xfffffbf4, 4)` | Integer addition |
| 53 | `0xcbfd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0xcbfd89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0xcbfd95` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 56 | `0xcbfd95` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(stack, 0xfffffffffffffbb8, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 57 | `0xcbfd95` | **COPY** | `(ram, 0x1301354, 4)` | `(ram, 0x1301354, 4)` | Direct copy/assignment of a value |
| 58 | `0xcbfd95` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 59 | `0xcbfd95` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |