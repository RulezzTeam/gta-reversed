# P-code Listing: `FUN_0071d4e0`

> **Function:** `FUN_0071d4e0` | **Entry:** `0x71d4e0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00836c58` | `0x836c58` | — | [method.md](../FUN_00836c58_0x836c58/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| FILE * | FILE | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d4e9` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71d4ee` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71d4f6` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000092, 4)` | Direct function call |
| 3 | `0x71d4f6` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71d4f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x71d4f6` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x71d505` | **CALL** | `(unique, 0x100000c0, 4)` | `(ram, 0x538900, 8), (unique, 0x1000009e, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x71d505` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71d505` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71d505` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x71d505` | **COPY** | `(unique, 0x1000009e, 4)` | `(const, 0x87295c, 4)` | Direct copy/assignment of a value |
| 11 | `0x71d505` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x71d50d` | **CALL** | `(unique, 0x100000c4, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x71d50d` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71d50d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71d50d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x71d515` | **INT_NOTEQUAL** | `(unique, 0x100000b6, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x71d517` | **CBRANCH** | `` | `(ram, 0x71d587, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71d517` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x71d517` | **MULTIEQUAL** | `(unique, 0x100000bb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x71d517` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x71d520` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x71d522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x71d525` | **CBRANCH** | `` | `(ram, 0x71d57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x71d527` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x71d529` | **CBRANCH** | `` | `(ram, 0x71d57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x71d52b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x71d530` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x71d535` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x71d540` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100000b7, 4), (unique, 0x1...` | Direct function call |
| 30 | `0x71d540` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x100000bb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71d540` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71d540` | **COPY** | `(unique, 0x1000009a, 4)` | `(const, 0x872954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x71d545` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x71d54a` | **CALL** | `(unique, 0x100000c8, 4)` | `(ram, 0x836c58, 8), (unique, 0x7600, 4)` | Direct function call |
| 35 | `0x71d54a` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x71d54a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71d54a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x71d54f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x71d55b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffd75, 4)` | Integer addition |
| 40 | `0x71d55b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 41 | `0x71d55b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 42 | `0x71d562` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x71d568` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000a2, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x71d568` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xc72fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x71d570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x71d570` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71d570` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x71d572` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x71d573` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x71d575` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x71d576` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x71d578` | **CBRANCH** | `` | `(ram, 0x71d570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x71d57a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x100000bb, 1), (unique, 0x100000bb, 1), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x71d57a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000bc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x71d57b` | **CALL** | `(unique, 0x100000cc, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 56 | `0x71d57b` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71d57b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71d57b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x71d588` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x71d588` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x100000bb, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71d588` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000bc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x71d594` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |