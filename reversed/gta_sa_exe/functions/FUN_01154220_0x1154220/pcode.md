# P-code Listing: `FUN_01154220`

> **Function:** `FUN_01154220` | **Entry:** `0x1154220` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_01155b5e` | `0x1155b5e` | — | [method.md](../FUN_01155b5e_0x1155b5e/method.md) | No |
| `FUN_00d582d0` | `0xd582d0` | — | [method.md](../FUN_00d582d0_0xd582d0/method.md) | No |
| `FUN_01154030` | `0x1154030` | — | [method.md](../FUN_01154030_0x1154030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1154228` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x115422d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1154232` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1154239` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 3 | `0x1154239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1154239` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x1545648, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1154243` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 6 | `0x1154243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1154249` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x1154249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1154257` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 10 | `0x1154257` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x115425c` | **CALL** | `(unique, 0x10000123, 4)` | `(ram, 0x1155b5e, 8)` | Direct function call |
| 12 | `0x115425c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115425c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1154264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1154268` | **CBRANCH** | `` | `(ram, 0x115429b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x115426f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffd7f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1154276` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 18 | `0x1154276` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1154276` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x15456a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1154280` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 21 | `0x1154280` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1154286` | **CALL** | `` | `(ram, 0xd582d0, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x1154286` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1154294` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 25 | `0x1154294` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1154299` | **BRANCH** | `` | `(ram, 0x115431a, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x11542a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffc3ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x11542a7` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 29 | `0x11542a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11542a7` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x15456f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x11542b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 32 | `0x11542b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x11542b7` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x11542b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x11542c5` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 36 | `0x11542c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x11542cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x11542d2` | **CALL** | `` | `(ram, 0x1154030, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 39 | `0x11542d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x11542df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x11542df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x11542e3` | **CALL** | `` | `(ram, 0x1154030, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 43 | `0x11542e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x11542f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffafe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x11542f7` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 46 | `0x11542f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11542f7` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x1545740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x1154301` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 49 | `0x1154301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1154307` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 51 | `0x1154307` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1154315` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 53 | `0x1154315` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x115431d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |