# P-code Listing: `FUN_0078060a`

> **Function:** `FUN_0078060a` | **Entry:** `0x78060a` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077f23d` | `0x77f23d` | — | [method.md](../FUN_0077f23d_0x77f23d/method.md) | No |
| `FUN_0077f17e` | `0x77f17e` | — | [method.md](../FUN_0077f17e_0x77f17e/method.md) | No |
| `FUN_0077f381` | `0x77f381` | — | [method.md](../FUN_0077f381_0x77f381/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| short | short | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780615` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x780619` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x780620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f23d, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 3 | `0x780620` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x780620` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x780620` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x780620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x780620` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x780625` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x780627` | **CBRANCH** | `` | `(ram, 0x78062d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x780629` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x78062b` | **BRANCH** | `` | `(ram, 0x780689, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x780630` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4)` | Load value from memory address |
| 13 | `0x780630` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x780630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x780630` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x780638` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x78063a` | **CBRANCH** | `` | `(ram, 0x780640, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x78063c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x78063e` | **BRANCH** | `` | `(ram, 0x780688, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x78064a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x77f17e, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 21 | `0x78064a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x78064a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x78064a` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x78064f` | **INT_MULT** | `(register, 0xc, 2)` | `(unique, 0x1000005b, 2), (register, 0x0, 2)` | Integer multiplication |
| | | | | | |
| 25 | `0x780654` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x780655` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x780655` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 28 | `0x780655` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x780658` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x780658` | **CBRANCH** | `` | `(ram, 0x78065a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x780658` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x780658` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x780658` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 34 | `0x780658` | **BRANCH** | `` | `(ram, 0x780658, 1)` | Unconditional jump to target address |
| 35 | `0x780658` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x780658` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x780658` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x780658` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x780658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x780658` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x780658` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x780658` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 43 | `0x780658` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x780660` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffda, 2), (register, 0xc, 2)` | Integer addition |
| 45 | `0x780660` | **SUBPIECE** | `(unique, 0x1000005b, 2)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x780664` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x78066b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 48 | `0x78066b` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x78066c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 50 | `0x78066c` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x780671` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 52 | `0x780671` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x780672` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x780676` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x780679` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x78067b` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x78067b` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x1, 2)` | Concatenate two values into a larger one |
| 58 | `0x78067b` | **INT_RIGHT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000cc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x78067b` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x14800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x780681` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f381, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 61 | `0x780681` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x780681` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x780681` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0xa200, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x780681` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(register, 0x0, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x780681` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x780681` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x14800, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x780681` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x14800, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x780681` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x780681` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x14800, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x780689` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x78068a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |