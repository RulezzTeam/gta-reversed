# P-code Listing: `FUN_00486840`

> **Function:** `FUN_00486840` | **Entry:** `0x486840` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486859` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x48685e` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x486862` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x486867` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x48686b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x486875` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x48687d` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 7 | `0x48687d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x48687d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x48687d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48687d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48687d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x48688d` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffdc, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x4868ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x4868b1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4868b5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x4868bd` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4868c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4868cb` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4868d3` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 20 | `0x4868d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4868d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4868e6` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffdc, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x486908` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x48690d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x486911` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x486916` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x48691a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x486924` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x48692c` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 36 | `0x48692c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x48692c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x486935` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0xffffffffffffffdc, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x486957` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x48695b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x48695f` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x48696b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x486970` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x486978` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x486982` | **CALL** | `` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 55 | `0x486982` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000f4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x486982` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x48698d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x48698d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |