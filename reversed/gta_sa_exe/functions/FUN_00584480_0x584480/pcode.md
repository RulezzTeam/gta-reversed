# P-code Listing: `FUN_00584480`

> **Function:** `FUN_00584480` | **Entry:** `0x584480` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00485de0` | `0x485de0` | — | [method.md](../FUN_00485de0_0x485de0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584488` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(stack, 0x14, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x58449e` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x5844a2` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9c0, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x5844ae` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9c4, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x5844bc` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x5844c8` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x8, 4), (unique, 0x10000178, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x5844d4` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0xc, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x5844e0` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(stack, 0x14, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x5844f0` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x5844f4` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9c0, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x584500` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9c4, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x58450a` | **FLOAT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001a0, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x58451a` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x100001a4, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x58452a` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x100001a8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x584548` | **CALL** | `` | `(ram, 0x485de0, 8), (unique, 0x10000188, 4), (unique, 0x1...` | Direct function call |
| 15 | `0x584548` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x584548` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x584548` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x584548` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x584548` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x584548` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x584557` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x58455b` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9c0, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x584567` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9c4, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x584575` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x584581` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(stack, 0x8, 4), (unique, 0x100001cc, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x58458f` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(stack, 0xc, 4), (unique, 0x100001d0, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x5845a1` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x5845a5` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9c0, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x5845b1` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9c4, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x5845bf` | **FLOAT_SUB** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4), (unique, 0x100001ec, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x5845cf` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(stack, 0x8, 4), (unique, 0x100001f0, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x5845df` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(stack, 0xc, 4), (unique, 0x100001f4, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x5845fd` | **CALL** | `` | `(ram, 0x485de0, 8), (unique, 0x100001dc, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5845fd` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x58460f` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(ram, 0xb6f99c, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x584613` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x58461f` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x584629` | **FLOAT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000210, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x584635` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000214, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x584641` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000218, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x584653` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(ram, 0xb6f99c, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x584657` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x584663` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x58466d` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000234, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x584679` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000238, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x58468f` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x1000023c, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x5846ad` | **CALL** | `` | `(ram, 0x485de0, 8), (unique, 0x10000224, 4), (unique, 0x1...` | Direct function call |
| 53 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5846ad` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5846bd` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(ram, 0xb6f99c, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5846c2` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x5846ce` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000170, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x5846dc` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(stack, 0x4, 4), (unique, 0x10000258, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x5846e8` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(stack, 0x8, 4), (unique, 0x1000025c, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x5846f4` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(stack, 0xc, 4), (unique, 0x10000260, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x584706` | **FLOAT_MULT** | `(unique, 0x1000027c, 4)` | `(ram, 0xb6f99c, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x58470a` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x584716` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x1000019c, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x584724` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(stack, 0x4, 4), (unique, 0x1000027c, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x584734` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(stack, 0x8, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x584744` | **FLOAT_SUB** | `(unique, 0x10000148, 4)` | `(stack, 0xc, 4), (unique, 0x10000284, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x584762` | **CALL** | `` | `(ram, 0x485de0, 8), (unique, 0x1000026c, 4), (unique, 0x1...` | Direct function call |
| 72 | `0x584762` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x584762` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x584762` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x584762` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x584762` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x584762` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x58476e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x58476e` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 80 | `0x58476e` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 81 | `0x58476e` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 82 | `0x58476e` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 83 | `0x58476e` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 84 | `0x58476e` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |