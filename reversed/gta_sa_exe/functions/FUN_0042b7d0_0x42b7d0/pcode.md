_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0042b7d0`

> **Function:** `FUN_0042b7d0` | **Entry:** `0x42b7d0` | **Total ops:** 804

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_00424210` | `0x424210` | — | [method.md](../FUN_00424210_0x424210/method.md) | No |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `thunk_FUN_01563ce0` | `0x41c4a0` | — | [method.md](../thunk_FUN_01563ce0_0x41c4a0/method.md) | No |
| `thunk_FUN_01568c10` | `0x41c600` | — | [method.md](../thunk_FUN_01568c10_0x41c600/method.md) | No |
| `thunk_FUN_004011ef` | `0x41c070` | — | [method.md](../thunk_FUN_004011ef_0x41c070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| uint | uint | — |
| ushort | ushort | — |
| int | int | — |
| short[2] | short[2 | — |
| float10 | float10 | — |
| short | short | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4018bb` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x4018bb` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x42b7dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x42b7dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x42b7ef` | **SUBPIECE** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x42b7ef` | **PIECE** | `(unique, 0x10000405, 4)` | `(stack, 0xffffffffffffff92, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 6 | `0x42b7ef` | **CAST** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x42b7f4` | **COPY** | `(stack, 0xffffffffffffff94, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x42b803` | **CALL** | `(unique, 0x10000409, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 9 | `0x42b803` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x42b803` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x42b803` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x42b803` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x42b803` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x42b803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f5, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x42b803` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x42b803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x42b803` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 26 | `0x42b803` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x42b808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x42b80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x42b80a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x42b80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x42b80d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x42b813` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x42b815` | **COPY** | `(unique, 0x1000033e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x42b820` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x42b820` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x42b820` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x42b820` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x42b820` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x42b820` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x42b820` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x42b820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x42b820` | **MULTIEQUAL** | `(unique, 0x1000033d, 1)` | `(unique, 0x1000033e, 1), (unique, 0x1000033a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x42b824` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 53 | `0x42b824` | **CBRANCH** | `` | `(ram, 0x42bb41, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x42b82e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x42b833` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x42b838` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x42b83d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x42b86a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x424210, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 59 | `0x42b86a` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x42b86a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x42b86a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x42b86a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x42b86a` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x42b86a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x42b86a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x42b86a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x42b872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x42b874` | **CBRANCH** | `` | `(ram, 0x42b8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x42b876` | **INT_RIGHT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000040d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x42b876` | **CAST** | `(unique, 0x1000040d, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x42b87b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000411, 4), (const, 0xffff, 4)` | Bitwise AND |
| 80 | `0x42b87b` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x42b880` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000332, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x42b883` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x42b883` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 84 | `0x42b883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000415, 4)` | Load value from memory address |
| 85 | `0x42b883` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x42b883` | **CAST** | `(unique, 0x10000415, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x42b88a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x42b88a` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 89 | `0x42b88a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x42b88a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x42b88e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 92 | `0x42b890` | **CBRANCH** | `` | `(ram, 0x42b8c6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x42b8a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x42b8a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x42b8b1` | **CALL** | `` | `(ram, 0x568b80, 8), (unique, 0x7600, 4), (const, 0x412000...` | Direct function call |
| 96 | `0x42b8b1` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x42b8b1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x42b8b1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42b8b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x42b8b1` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x42b8b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42b8b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x42b8b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x42b8b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x42b8bf` | **CBRANCH** | `` | `(ram, 0x42b8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x42b8c1` | **COPY** | `(unique, 0x1000033c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4), (ram, 0x71e135, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4), (ram, 0x9690a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4), (ram, 0x9690ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4), (ram, 0x156068c...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x42b8c6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x42b8c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x42b8c6` | **MULTIEQUAL** | `(unique, 0x1000033a, 1)` | `(unique, 0x1000033d, 1), (unique, 0x1000033d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x42b8ca` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 133 | `0x42b8cb` | **BOOL_NEGATE** | `(unique, 0x1000033b, 1)` | `(unique, 0x1000033a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 134 | `0x42b8cd` | **CBRANCH** | `` | `(ram, 0x42b820, 1), (unique, 0x1000033b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x42b8d7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x4, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 136 | `0x42b8d7` | **CBRANCH** | `` | `(ram, 0x42bb41, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x42b8e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 138 | `0x42b8e2` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x42b8e2` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x42b8e2` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x42b8e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x42b8e2` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x42b8e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x42b8e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x42b8e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x42b8f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x42b900` | **CBRANCH** | `` | `(ram, 0x42b912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x42b909` | **CALL** | `(unique, 0x1000041d, 4)` | `(ram, 0x6b0a90, 8), (stack, 0x4, 4), (const, 0x1, 4), (co...` | Direct function call |
| 156 | `0x42b909` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x42b909` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x42b909` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x42b909` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x42b909` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x42b909` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x42b909` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x42b909` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x42b909` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x42b910` | **BRANCH** | `` | `(ram, 0x42b914, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x42b912` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x42b914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x42b914` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x42b914` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x42b914` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x42b914` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x42b914` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x42b914` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x42b914` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x42b914` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x42b914` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x42b91b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x42b930` | **CBRANCH** | `` | `(ram, 0x42b943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x42b932` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 196 | `0x42b932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 197 | `0x42b932` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x42b932` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x42b932` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x42b932` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x42b932` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42b932` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x42b932` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x42b935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x42b935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x42b938` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 207 | `0x42b938` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 208 | `0x42b938` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42b938` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42b938` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42b938` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42b938` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42b938` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42b938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x42b93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x42b93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x42b93e` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 218 | `0x42b93e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 219 | `0x42b93e` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x42b93e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x42b93e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x42b93e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x42b93e` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x42b93e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x42b93e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x42b941` | **BRANCH** | `` | `(ram, 0x42b94c, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x42b943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 228 | `0x42b943` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x42b943` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x42b943` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x42b943` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x42b943` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x42b943` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x42b943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x42b946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 236 | `0x42b946` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x42b946` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x42b946` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x42b946` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x42b946` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x42b946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42b946` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x42b949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 244 | `0x42b949` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x42b949` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x42b949` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42b949` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x42b949` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x42b949` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x42b949` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x42b94c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x42b953` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 258 | `0x42b96a` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x42b97d` | **FLOAT_SUB** | `(unique, 0x10000143, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 260 | `0x42b991` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000137, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x42b99d` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000012b, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x42b9a1` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000173, 4), (unique, 0x1000014f, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x42b9a3` | **FLOAT_SQRT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000157, 4)` | Floating-point square root |
| | | | | | |
| 264 | `0x42b9a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 265 | `0x42b9b0` | **CBRANCH** | `` | `(ram, 0x42b9c0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x42b9ba` | **COPY** | `(unique, 0x10000187, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x42b9be` | **BRANCH** | `` | `(ram, 0x42b9de, 1)` | Unconditional jump to target address |
| 268 | `0x42b9be` | **COPY** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000137, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x42b9c6` | **FLOAT_DIV** | `(unique, 0x10000167, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000015f, 4)` | Floating-point division |
| | | | | | |
| 270 | `0x42b9d2` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000012b, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x42b9da` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x42b9de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x42b9de` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x42b9de` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(unique, 0x100003f1, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x42b9de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x42b9e3` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 277 | `0x42b9e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 278 | `0x42b9e3` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x42b9e3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x42b9e3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x42b9e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42b9e3` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x42b9e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x42b9e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x42b9e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x42b9e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x42b9ea` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x42b9ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 289 | `0x42b9ea` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42b9ea` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42b9ea` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42b9ea` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x42b9ea` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42b9ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42b9ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x42b9ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x42b9ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x42b9f0` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 299 | `0x42b9f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x42b9f0` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42b9f0` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42b9f0` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x42b9f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x42b9f0` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x42b9f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x42b9f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x42b9f3` | **LOAD** | `(unique, 0x10000439, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x42b9f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x42b9f3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x42b9f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 311 | `0x42b9f6` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x42b9f6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x42b9f6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x42b9f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x42b9f6` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x42b9f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x42b9f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x42b9f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x42b9fc` | **FLOAT_NEG** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000018b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 320 | `0x42ba00` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 321 | `0x42ba00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 322 | `0x42ba00` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x42ba00` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x42ba00` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x42ba00` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x42ba00` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x42ba00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x42ba00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x42ba03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x42ba03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x42ba06` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 332 | `0x42ba06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x42ba06` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x42ba06` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x42ba06` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x42ba06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x42ba06` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x42ba06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42ba06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x42ba09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x42ba09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x42ba0c` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 343 | `0x42ba0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x42ba0c` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x42ba0c` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x42ba0c` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x42ba0c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x42ba0c` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x42ba0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x42ba0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x42ba0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x42ba0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x42ba12` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000449, 4), (const, 0xffff, 4)` | Bitwise AND |
| 354 | `0x42ba12` | **CAST** | `(unique, 0x10000449, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x42ba17` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 356 | `0x42ba17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x42ba17` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x42ba17` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x42ba17` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x42ba17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x42ba17` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x42ba17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x42ba17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x42ba1a` | **INT_RIGHT** | `(unique, 0x10000336, 4)` | `(unique, 0x10000451, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 365 | `0x42ba1a` | **CAST** | `(unique, 0x10000451, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x42ba1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x42ba1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x42ba22` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000336, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 369 | `0x42ba25` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 370 | `0x42ba25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 371 | `0x42ba25` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x42ba25` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x42ba25` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x42ba25` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x42ba25` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x42ba25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x42ba25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x42ba2c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 379 | `0x42ba2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000343, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 380 | `0x42ba2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000459, 4)` | Load value from memory address |
| 381 | `0x42ba2c` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x42ba2c` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x42ba33` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 384 | `0x42ba33` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 385 | `0x42ba33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 386 | `0x42ba33` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 387 | `0x42ba33` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x42ba38` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff96, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 389 | `0x42ba3d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff94, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 390 | `0x42ba42` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 391 | `0x42ba49` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 392 | `0x42ba49` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000347, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 393 | `0x42ba49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000461, 4)` | Load value from memory address |
| 394 | `0x42ba49` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x42ba49` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x42ba50` | **INT2FLOAT** | `(unique, 0x1000023b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 397 | `0x42ba54` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 398 | `0x42ba54` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 399 | `0x42ba54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 400 | `0x42ba54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 401 | `0x42ba54` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x42ba59` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x1000023b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x42ba64` | **INT2FLOAT** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 404 | `0x42ba6c` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000022b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x42ba72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x42ba7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x42ba81` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x42ba86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x42ba8f` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x1000022f, 4), (unique, 0x100001f3, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x42ba94` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x10000223, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x42ba98` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x4e6e6b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x42baa0` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000213, 4), (unique, 0x100001ff, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x42baa8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 414 | `0x42baa8` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x42baa8` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x42baa8` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x42baa8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x42baa8` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x42baa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000020b, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000012b, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000137, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000143, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f9, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003fd, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000401, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x42baa8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x42baa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x42baa8` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x1000012b, 4)` | Direct copy/assignment of a value |
| 435 | `0x42baa8` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x10000137, 4)` | Direct copy/assignment of a value |
| 436 | `0x42baa8` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x10000143, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x42bab0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x42bab2` | **CBRANCH** | `` | `(ram, 0x42babc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x42bab8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x42babc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x42bac5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x42baca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x42bacf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 444 | `0x42bad9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 445 | `0x42bad9` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x42bad9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42bad9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x42bad9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x42bad9` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x42bad9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x42bad9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x42bad9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x42bae1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x42bae3` | **CBRANCH** | `` | `(ram, 0x42bb28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x42bae9` | **FLOAT_SUB** | `(unique, 0x10000297, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 468 | `0x42baed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000297, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 469 | `0x42baf8` | **CBRANCH** | `` | `(ram, 0x42bafc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x42bafa` | **FLOAT_NEG** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000297, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 471 | `0x42bafc` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x42bb00` | **FLOAT_SUB** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 473 | `0x42bb04` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bb, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 474 | `0x42bb0f` | **CBRANCH** | `` | `(ram, 0x42bb13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x42bb11` | **FLOAT_NEG** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002bb, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 476 | `0x42bb13` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 477 | `0x42bb15` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000029b, 4), (unique, 0x100002b3, 4)` | Floating-point less-than |
| | | | | | |
| 478 | `0x42bb1e` | **CBRANCH** | `` | `(ram, 0x42bb28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x42bb24` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x42bb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x42bb2e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4e6e6b28, 4)` | Floating-point equality comparison |
| | | | | | |
| 482 | `0x42bb39` | **CBRANCH** | `` | `(ram, 0x42bb56, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x42bb3b` | **LOAD** | `(unique, 0x10000469, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 484 | `0x42bb3b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x42bb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 486 | `0x42bb3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 487 | `0x42bb3f` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x42bb3f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x42bb3f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x42bb3f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x42bb3f` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x42bb3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42bb3f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x42bb3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x42bb41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x42bb41` | **COPY** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4)` | Direct copy/assignment of a value |
| 506 | `0x42bb41` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 507 | `0x42bb41` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 508 | `0x42bb41` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 509 | `0x42bb41` | **COPY** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4)` | Direct copy/assignment of a value |
| 510 | `0x42bb41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 511 | `0x42bb41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x42bb47` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x42bb55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 514 | `0x42bb55` | **COPY** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4)` | Direct copy/assignment of a value |
| 515 | `0x42bb55` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 516 | `0x42bb55` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 517 | `0x42bb55` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 518 | `0x42bb55` | **COPY** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4)` | Direct copy/assignment of a value |
| 519 | `0x42bb55` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 520 | `0x42bb55` | **COPY** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4)` | Direct copy/assignment of a value |
| 521 | `0x42bb55` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 522 | `0x42bb55` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 523 | `0x42bb55` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 524 | `0x42bb55` | **COPY** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4)` | Direct copy/assignment of a value |
| 525 | `0x42bb55` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 526 | `0x42bb55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 527 | `0x42bb55` | **COPY** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4)` | Direct copy/assignment of a value |
| 528 | `0x42bb55` | **COPY** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4)` | Direct copy/assignment of a value |
| 529 | `0x42bb55` | **COPY** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4)` | Direct copy/assignment of a value |
| 530 | `0x42bb55` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 531 | `0x42bb55` | **COPY** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4)` | Direct copy/assignment of a value |
| 532 | `0x42bb55` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 533 | `0x42bb55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 534 | `0x42bb56` | **CALL** | `(unique, 0x1000046d, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 535 | `0x42bb56` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x42bb56` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x42bb56` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x42bb56` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42bb56` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x42bb56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x42bb56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x42bb56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x42bb56` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000046d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x42bb5b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 556 | `0x42bb5b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 557 | `0x42bb63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 558 | `0x42bb67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x42bb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x42bb6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x42bb70` | **CBRANCH** | `` | `(ram, 0x42bb83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x42bb72` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 563 | `0x42bb72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 564 | `0x42bb72` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x42bb72` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x42bb72` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x42bb72` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x42bb72` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x42bb72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x42bb72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x42bb75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x42bb75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x42bb78` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 574 | `0x42bb78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 575 | `0x42bb78` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x42bb78` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x42bb78` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x42bb78` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x42bb78` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x42bb78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x42bb78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x42bb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x42bb7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x42bb7e` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 585 | `0x42bb7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 586 | `0x42bb7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 587 | `0x42bb7e` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x42bb7e` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x42bb7e` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x42bb7e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x42bb7e` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x42bb7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x42bb7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x42bb81` | **BRANCH** | `` | `(ram, 0x42bb8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 595 | `0x42bb83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 596 | `0x42bb83` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x42bb83` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x42bb83` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x42bb83` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x42bb83` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x42bb83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x42bb83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x42bb86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 604 | `0x42bb86` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x42bb86` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x42bb86` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x42bb86` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x42bb86` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x42bb86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x42bb86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x42bb89` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 612 | `0x42bb89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 613 | `0x42bb89` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x42bb89` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x42bb89` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42bb89` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x42bb89` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x42bb89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x42bb89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x42bb8c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (ram, 0x71e135, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (ram, 0x9690a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (ram, 0x9690ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (ram, 0x156068c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x42bb8c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x42bb98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x42bb9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 629 | `0x42bb9b` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x42bb9b` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x42bb9b` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x42bb9b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x42bb9b` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x42bb9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x42bb9d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x42bba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 637 | `0x42bba9` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x42bba9` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x42bba9` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x42bba9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x42bba9` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x42bba9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x42bba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x42bbac` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x42bbba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 646 | `0x42bbba` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x42bbba` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x42bbba` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x42bbba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x42bbba` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x42bbba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x42bbba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x42bbbd` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 654 | `0x42bbbd` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x42bbbd` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x42bbbd` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x42bbbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x42bbbd` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x42bbbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0xa900, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x42bbbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x42bbbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x42bbc3` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 672 | `0x42bbc3` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x42bbc3` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x42bbc3` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x42bbc3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x42bbc3` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x42bbc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x42bbc3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x42bbc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x42bbdf` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 690 | `0x42bbe6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000483, 4)` | Load value from memory address |
| 691 | `0x42bbe6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 692 | `0x42bbe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000487, 4), (unique, 0xa1...` | Store value to memory address |
| 693 | `0x42bbe6` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x42bbe6` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x42bbe6` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x42bbe6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x42bbe6` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x42bbe6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x42bbe6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 700 | `0x42bbe6` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 701 | `0x42bbe6` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x42bbf3` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x9690a8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 703 | `0x42bbfb` | **CALL** | `` | `(ram, 0x41c4a0, 8), (register, 0x18, 4)` | Direct function call |
| 704 | `0x42bbfb` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x42bbfb` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(register, 0x1c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x42bbfb` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x42bbfb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x42bbfb` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x42bbfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x42bbfb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x42bbfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 721 | `0x42bc03` | **BRANCH** | `` | `(ram, 0x42bc2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 722 | `0x42bc05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000048b, 4)` | Load value from memory address |
| 723 | `0x42bc05` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 724 | `0x42bc05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000048f, 4), (unique, 0xa1...` | Store value to memory address |
| 725 | `0x42bc05` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x42bc05` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x42bc05` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x42bc05` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x42bc05` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x42bc05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x42bc05` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 732 | `0x42bc05` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 733 | `0x42bc05` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x42bc12` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0x9690ac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 735 | `0x42bc1a` | **CALL** | `` | `(ram, 0x41c600, 8), (register, 0x18, 4)` | Direct function call |
| 736 | `0x42bc1a` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x42bc1a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x42bc1a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(register, 0x1c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x42bc1a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x42bc1a` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x42bc1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x42bc1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x42bc1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x42bc22` | **BRANCH** | `` | `(ram, 0x42bc2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x42bc26` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x18, 4), (const, 0x0, 4)` | Direct function call |
| 755 | `0x42bc26` | **INDIRECT** | `(ram, 0x71e135, 4)` | `(ram, 0x71e135, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x42bc26` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x42bc26` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x42bc26` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x42bc26` | **INDIRECT** | `(ram, 0x156068c, 4)` | `(ram, 0x156068c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x42bc26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffff94, 2)` | `(stack, 0xffffffffffffff94, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x42bc26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)