# P-code Listing: `FUN_0145974c`

> **Function:** `FUN_0145974c` | **Entry:** `0x145974c` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146382c` | `0x146382c` | — | [method.md](../FUN_0146382c_0x146382c/method.md) | No |
| `FUN_0145849c` | `0x145849c` | — | [method.md](../FUN_0145849c_0x145849c/method.md) | No |
| `FUN_014680bf` | `0x14680bf` | — | [method.md](../FUN_014680bf_0x14680bf/method.md) | No |
| `_fgets` | `0x1468d82` | — | [method.md](../fgets_0x1468d82/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_fclose` | `0x1467fdc` | — | [method.md](../fclose_0x1467fdc/method.md) | No |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145975f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146382c, 8), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x145975f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(const, 0x0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1459778` | **CALL** | `` | `(ram, 0x145849c, 8), (stack, 0xfffffffffffffdf0, 4), (sta...` | Direct function call |
| 3 | `0x1459778` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1459789` | **CALL** | `(unique, 0x10000113, 4)` | `(ram, 0x14680bf, 8), (stack, 0x8, 4), (const, 0x41dad0, 4)` | Direct function call |
| 5 | `0x1459789` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1459789` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1459794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1459798` | **CBRANCH** | `` | `(ram, 0x1459818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x145979a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x145979a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x14597a3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14597aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468d82, 8), (unique, 0x6800, 4), (const, 0x200, ...` | Direct function call |
| 13 | `0x14597aa` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14597aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14597b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14597b4` | **CBRANCH** | `` | `(ram, 0x145980a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14597b6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14597bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 19 | `0x14597bd` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14597bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14597c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x14597c5` | **INT_SUB** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x14597c5` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x14597c5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x14597cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14597d0` | **CBRANCH** | `` | `(ram, 0x14597e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14597d2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14597d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 29 | `0x14597d9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14597d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14597e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x14597e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14597e1` | **INT_SUB** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x14597e1` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x14597e1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000107, 4), (unique, 0x10000103, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x14597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14597e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14597e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x1459800` | **CALL** | `` | `(ram, 0x145849c, 8), (stack, 0xfffffffffffffdf0, 4), (sta...` | Direct function call |
| 40 | `0x1459800` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1459800` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1459808` | **BRANCH** | `` | `(ram, 0x145979a, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x145980e` | **CALL** | `` | `(ram, 0x1467fdc, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 44 | `0x145980e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x145981d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145c14c, 8), (const, 0x41dadc, 4)` | Direct function call |
| 46 | `0x145981d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145981d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1459831` | **CALL** | `` | `(ram, 0x145849c, 8), (stack, 0xfffffffffffffdf0, 4), (sta...` | Direct function call |
| 49 | `0x1459831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1459839` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x145983b` | **BRANCH** | `` | `(ram, 0x145983f, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x145983d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x145983f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x1459842` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |