# P-code Listing: `FUN_005b65a0`

> **Function:** `FUN_005b65a0` | **Entry:** `0x5b65a0` | **Total ops:** 446

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `thunk_FUN_0040222e` | `0x4c4570` | — | [method.md](../thunk_FUN_0040222e_0x4c4570/method.md) | No |
| `FUN_004c8700` | `0x4c8700` | — | [method.md](../FUN_004c8700_0x4c8700/method.md) | No |
| `FUN_004c74b0` | `0x4c74b0` | — | [method.md](../FUN_004c74b0_0x4c74b0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b65b2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b65b6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2c0920, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b65be` | **CALL** | `(unique, 0x10000380, 4)` | `(ram, 0x538900, 8), (unique, 0x100002de, 4), (unique, 0x1...` | Direct function call |
| 3 | `0x5b65be` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b65be` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b65be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b65be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b65be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b65be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b65be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b65be` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b65be` | **COPY** | `(unique, 0x100002de, 4)` | `(const, 0x869668, 4)` | Direct copy/assignment of a value |
| 12 | `0x5b65be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5b65c7` | **COPY** | `(ram, 0xb4e470, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b65d1` | **COPY** | `(ram, 0xb4e474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b65d6` | **CALL** | `(unique, 0x10000384, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x5b65d6` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b65d6` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b65d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b65d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b65d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b65d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b65d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b65d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000037c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b65d6` | **COPY** | `(unique, 0x1000037c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5b65d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5b65e0` | **INT_NOTEQUAL** | `(unique, 0x10000326, 1)` | `(unique, 0x1000032b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5b65e2` | **CBRANCH** | `` | `(ram, 0x5b6879, 1), (unique, 0x10000326, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x1000032b, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(ram, 0xb4e470, 4), (ram, 0xb4e470, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x10000333, 4)` | `(ram, 0xb4e474, 4), (ram, 0xb4e474, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x10000337, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x1000033b, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5b65e2` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5b65f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000032b, 4)` | Load value from memory address |
| 39 | `0x5b65f0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5b65f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5b65f4` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5b65fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5b65fc` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5b6602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5b6606` | **CBRANCH** | `` | `(ram, 0x5b666f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5b6610` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002da, 4), (unique, 0x1...` | Direct function call |
| 47 | `0x5b6610` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(unique, 0x1000032f, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b6610` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(unique, 0x10000333, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b6610` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000337, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b6610` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000033b, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b6610` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000033f, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b6610` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000343, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b6610` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000347, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b6610` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000034b, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b6610` | **COPY** | `(unique, 0x100002da, 4)` | `(const, 0x869660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5b6618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5b661a` | **CBRANCH** | `` | `(ram, 0x5b6629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5b661c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5b6624` | **BRANCH** | `` | `(ram, 0x5b6863, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5b6631` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002d6, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x5b6631` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b6631` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b6631` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b6631` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b6631` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b6631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b6631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b6631` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b6631` | **COPY** | `(unique, 0x100002d6, 4)` | `(const, 0x869658, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5b6639` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x5b663b` | **CBRANCH** | `` | `(ram, 0x5b664a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5b663d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5b6645` | **BRANCH** | `` | `(ram, 0x5b6863, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x5b6652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002d2, 4), (unique, 0x1...` | Direct function call |
| 75 | `0x5b6652` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b6652` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b6652` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b6652` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b6652` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b6652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b6652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b6652` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b6652` | **COPY** | `(unique, 0x100002d2, 4)` | `(const, 0x869650, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5b665a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x5b665c` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5b6662` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5b666a` | **BRANCH** | `` | `(ram, 0x5b6863, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5b6677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x100002ce, 4), (unique, 0x1...` | Direct function call |
| 89 | `0x5b6677` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(unique, 0x1000032f, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b6677` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(unique, 0x10000333, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b6677` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000337, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b6677` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000033b, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b6677` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000033f, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b6677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000343, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b6677` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000347, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b6677` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000034b, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b6677` | **COPY** | `(unique, 0x100002ce, 4)` | `(const, 0x8671ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5b667f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x5b6681` | **CBRANCH** | `` | `(ram, 0x5b6687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5b6683` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5b6687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5b668b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x5b668c` | **CBRANCH** | `` | `(ram, 0x5b67f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5b6692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x5b6693` | **CBRANCH** | `` | `(ram, 0x5b671e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5b6699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x5b669a` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5b66a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x5b66ab` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5b66b3` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000032b, 4), (unique, 0x1...` | Direct function call |
| 111 | `0x5b66b3` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b66b3` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b66b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b66b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5b66b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5b66b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b66b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b66b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b66b3` | **COPY** | `(unique, 0x100002b6, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5b66b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x5b66be` | **CALL** | `` | `(ram, 0x82244b, 8), (unique, 0x1000032b, 4), (unique, 0x7...` | Direct function call |
| 122 | `0x5b66be` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b66be` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b66be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b66be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b66be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b66be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b66be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b66be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x5b66c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x5b66c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 132 | `0x5b66c9` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5b66c9` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5b66c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b66c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b66c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b66c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b66c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b66c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5b66d3` | **INT_NOTEQUAL** | `(unique, 0x1000034f, 1)` | `(unique, 0x10000350, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x5b66d5` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (unique, 0x1000034f, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000354, 4)` | `(ram, 0xb4e470, 4), (ram, 0xb4e470, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000358, 4)` | `(ram, 0xb4e474, 4), (ram, 0xb4e474, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000360, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5b66d5` | **MULTIEQUAL** | `(unique, 0x10000370, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x5b66e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x5b66e6` | **CALL** | `` | `(ram, 0x4c5940, 8), (unique, 0x10000350, 4), (unique, 0x7...` | Direct function call |
| 153 | `0x5b66e6` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(unique, 0x10000354, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b66e6` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(unique, 0x10000358, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b66e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000035c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b66e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000360, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b66e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000364, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b66e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000368, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b66e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000036c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b66e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000370, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5b66f1` | **CALL** | `` | `(ram, 0x4c4570, 8), (unique, 0x10000350, 4)` | Direct function call |
| 162 | `0x5b66f1` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b66f1` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b66f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b66f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b66f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b66f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b66f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b66f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5b6700` | **CALL** | `` | `(ram, 0x4c8700, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 171 | `0x5b6700` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b6700` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b6700` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b6700` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b6700` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b6700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b6700` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b6700` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x5b6705` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x5b670b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 181 | `0x5b670b` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b670b` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b670b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b670b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b670b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b670b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b670b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b670b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x5b671e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x5b6724` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (unique, 0x1000032b, 4), (unique, 0x7...` | Direct function call |
| 191 | `0x5b6724` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b6724` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b6724` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b6724` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b6724` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5b6724` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5b6724` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5b6724` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x5b672c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x5b672e` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x5b6734` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x5b673a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x5b6742` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 204 | `0x5b6742` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b6742` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b6742` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b6742` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b6742` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b6742` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b6742` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b6742` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x5b6747` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x5b6750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 214 | `0x5b6750` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b6750` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b6750` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b6750` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b6750` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b6750` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b6750` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5b6750` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x5b675a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x5b675c` | **CBRANCH** | `` | `(ram, 0x5b679f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5b675c` | **COPY** | `(unique, 0x10000374, 4)` | `(unique, 0x10000327, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5b675e` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer addition |
| 226 | `0x5b675e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5b6764` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5b6764` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5b6764` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5b6764` | **MULTIEQUAL** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (ram, 0xb4e470, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5b6764` | **MULTIEQUAL** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (ram, 0xb4e474, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5b6764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5b6764` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x5b676a` | **CALL** | `` | `(ram, 0x4c5940, 8), (register, 0x18, 4), (unique, 0x7600, 4)` | Direct function call |
| 240 | `0x5b676a` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b676a` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5b676a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5b676a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b676a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b676a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b676a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b676a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5b6775` | **CALL** | `` | `(ram, 0x4c4570, 8), (register, 0x18, 4)` | Direct function call |
| 249 | `0x5b6775` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b6775` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b6775` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b6775` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b6775` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b6775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b6775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b6775` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x5b677a` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 258 | `0x5b677f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x5b6784` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| 260 | `0x5b6784` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b6784` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x5b6789` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x5b678a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x5b678d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 265 | `0x5b678d` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b678d` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5b678d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b678d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b678d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b678d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b678d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b678d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x5b6797` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x5b6799` | **CBRANCH** | `` | `(ram, 0x5b6764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5b6799` | **COPY** | `(unique, 0x10000378, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x5b679f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000378, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5b679f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5b679f` | **MULTIEQUAL** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (ram, 0xb4e470, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5b679f` | **MULTIEQUAL** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (ram, 0xb4e474, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5b679f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5b679f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x5b67a9` | **CALL** | `` | `(ram, 0x4c5940, 8), (unique, 0x100002c6, 4), (unique, 0x7...` | Direct function call |
| 288 | `0x5b67a9` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b67a9` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b67a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b67a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b67a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b67a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b67a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5b67a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b67a9` | **COPY** | `(unique, 0x100002c6, 4)` | `(const, 0x85bb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x5b67b8` | **CALL** | `` | `(ram, 0x4c4570, 8), (unique, 0x100002ca, 4)` | Direct function call |
| 298 | `0x5b67b8` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b67b8` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b67b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b67b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b67b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b67b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b67b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b67b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b67b8` | **COPY** | `(unique, 0x100002ca, 4)` | `(const, 0x85bb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5b67bd` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 308 | `0x5b67c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x5b67cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Integer addition |
| 310 | `0x5b67cc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 311 | `0x5b67cc` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 312 | `0x5b67cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 313 | `0x5b67cc` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b67cc` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5b67cc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5b67d4` | **CALL** | `` | `(ram, 0x4c5940, 8), (unique, 0x100002be, 4), (unique, 0x7...` | Direct function call |
| 317 | `0x5b67d4` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5b67d4` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5b67d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5b67d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5b67d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5b67d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5b67d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5b67d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5b67d4` | **COPY** | `(unique, 0x100002be, 4)` | `(const, 0x85bb20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x5b67e3` | **CALL** | `` | `(ram, 0x4c4570, 8), (unique, 0x100002c2, 4)` | Direct function call |
| 327 | `0x5b67e3` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5b67e3` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5b67e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5b67e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5b67e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5b67e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5b67e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5b67e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5b67e3` | **COPY** | `(unique, 0x100002c2, 4)` | `(const, 0x85bb20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x5b67e8` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 337 | `0x5b67ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2d8, 4)` | Integer addition |
| 338 | `0x5b67ed` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 339 | `0x5b67ed` | **INT_ADD** | `(unique, 0x10000390, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 340 | `0x5b67ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 341 | `0x5b67ed` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5b67ed` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5b67ed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x5b67f5` | **BRANCH** | `` | `(ram, 0x5b6863, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x5b67f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x5b6800` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x5b6804` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5b6808` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (unique, 0x1000032b, 4), (unique, 0x7...` | Direct function call |
| 349 | `0x5b6808` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b6808` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b6808` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b6808` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b6808` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b6808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5b6808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b6808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x5b6812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x5b6814` | **CBRANCH** | `` | `(ram, 0x5b6863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x5b6816` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x5b681c` | **CALL** | `` | `(ram, 0x4c5940, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 361 | `0x5b681c` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b681c` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b681c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b681c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b681c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b681c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b681c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b681c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x5b6827` | **CALL** | `` | `(ram, 0x4c4570, 8), (register, 0x0, 4)` | Direct function call |
| 370 | `0x5b6827` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b6827` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b6827` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b6827` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b6827` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b6827` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b6827` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b6827` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x5b682c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x5b6832` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 380 | `0x5b6832` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5b6832` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b6832` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b6832` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b6832` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b6832` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b6832` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b6832` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x5b6837` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x5b683f` | **CALL** | `` | `(ram, 0x4c5940, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 390 | `0x5b683f` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b683f` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b683f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b683f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b683f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b683f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b683f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b683f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x5b684a` | **CALL** | `` | `(ram, 0x4c4570, 8), (register, 0x0, 4)` | Direct function call |
| 399 | `0x5b684a` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b684a` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b684a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b684a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b684a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b684a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b684a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b684a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x5b685e` | **CALL** | `` | `(ram, 0x4c74b0, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 408 | `0x5b685e` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b685e` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b685e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b685e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b685e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b685e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b685e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b685e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x5b6863` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000327, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5b6863` | **MULTIEQUAL** | `(ram, 0xb4e470, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000032f, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5b6863` | **MULTIEQUAL** | `(ram, 0xb4e474, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000333, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000337, 4), (unique, 0x10000337, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000033f, 4), (unique, 0x1000033f, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000343, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000347, 4), (unique, 0x10000347, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5b6863` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034b, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x5b6864` | **CALL** | `(unique, 0x10000394, 4)` | `(ram, 0x536f80, 8), (register, 0xc, 4)` | Direct function call |
| 426 | `0x5b6864` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b6864` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b6864` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b6864` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b6864` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b6864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b6864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b6864` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b6864` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x5b687a` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x10000327, 4)` | Direct function call |
| 436 | `0x5b687a` | **INDIRECT** | `(ram, 0xb4e470, 4)` | `(unique, 0x1000032f, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b687a` | **INDIRECT** | `(ram, 0xb4e474, 4)` | `(unique, 0x10000333, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5b687a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000337, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5b687a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000033b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5b687a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000033f, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b687a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000343, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b687a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000034b, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x5b6888` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 444 | `0x5b6888` | **COPY** | `(ram, 0xb4e470, 4)` | `(ram, 0xb4e470, 4)` | Direct copy/assignment of a value |
| 445 | `0x5b6888` | **COPY** | `(ram, 0xb4e474, 4)` | `(ram, 0xb4e474, 4)` | Direct copy/assignment of a value |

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
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |