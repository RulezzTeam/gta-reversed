# P-code Listing: `FUN_0116a210`

> **Function:** `FUN_0116a210` | **Entry:** `0x116a210` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115f218` | `0x115f218` | — | [method.md](../FUN_0115f218_0x115f218/method.md) | No |
| `FUN_012aa8d6` | `0x12aa8d6` | — | [method.md](../FUN_012aa8d6_0x12aa8d6/method.md) | No |
| `_wcsstr` | `0x12aa8f2` | — | [method.md](../wcsstr_0x12aa8f2/method.md) | No |
| `_wcscat` | `0x12aa8ac` | — | [method.md](../wcscat_0x12aa8ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116a216` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x116a220` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x116a22e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115f218, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x116a242` | **CALL** | `` | `(ram, 0x12aa8d6, 8), (stack, 0x10, 4), (unique, 0x1000009...` | Direct function call |
| 4 | `0x116a242` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x154739c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x116a24a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x116a24a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x116a25b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa8f2, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| | | | | | |
| 8 | `0x116a266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x116a26a` | **CBRANCH** | `` | `(ram, 0x116a27e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x116a274` | **CALL** | `` | `(ram, 0x12aa8ac, 8), (stack, 0x10, 4), (stack, 0xffffffff...` | Direct function call |
| | | | | | |
| 11 | `0x116a281` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 12 | `0x116a28e` | **CALL** | `` | `(ram, 0x12aa8ac, 8), (stack, 0x10, 4), (stack, 0xffffffff...` | Direct function call |
| 13 | `0x116a28e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x116a29e` | **CALL** | `` | `(ram, 0x12aa8ac, 8), (stack, 0x10, 4), (stack, 0x8, 4)` | Direct function call |
| 15 | `0x116a29e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x116a2ac` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x116a2b5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x116a2bb` | **BRANCH** | `` | `(ram, 0x116a24a, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x116a2bd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x116a2c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |