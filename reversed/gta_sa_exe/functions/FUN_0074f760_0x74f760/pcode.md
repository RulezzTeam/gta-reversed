_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0074f760`

> **Function:** `FUN_0074f760` | **Entry:** `0x74f760` | **Total ops:** 766

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_0074e1b0` | `0x74e1b0` | — | [method.md](../FUN_0074e1b0_0x74e1b0/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_0074f210` | `0x74f210` | — | [method.md](../FUN_0074f210_0x74f210/method.md) | No |
| `FUN_00758bc0` | `0x758bc0` | — | [method.md](../FUN_00758bc0_0x758bc0/method.md) | No |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |
| `FUN_0074eca0` | `0x74eca0` | — | [method.md](../FUN_0074eca0_0x74eca0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_0074ed50` | `0x74ed50` | — | [method.md](../FUN_0074ed50_0x74ed50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f77b` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 1 | `0x74f77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x74f77b` | **CALLIND** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (ram, 0x8d62d0, 4), (const, 0x3000b...` | Indirect (virtual/computed) function call |
| 3 | `0x74f77b` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74f77b` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74f77b` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74f77b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74f77b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 8 | `0x74f77b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x74f788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x74f78a` | **CBRANCH** | `` | `(ram, 0x74f7c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x74f792` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x74f7a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (ram, 0x8d62d...` | Direct function call |
| 13 | `0x74f7a0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74f7a0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74f7a0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74f7a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74f7a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x74f7a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x74f7ae` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 20 | `0x74f7ae` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74f7ae` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x74f7ae` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x74f7ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x74f7ae` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x74f7ae` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x74f7b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x74f7c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x74f7c2` | **COPY** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 29 | `0x74f7c2` | **COPY** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4)` | Direct copy/assignment of a value |
| 30 | `0x74f7c2` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 31 | `0x74f7c2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x74f7c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x74f7c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x7, 1)` | Store value to memory address |
| 34 | `0x74f7c6` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74f7c6` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74f7c6` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74f7c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x74f7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x74f7ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x74f7ca` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74f7ca` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74f7ca` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x74f7ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x74f7cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x74f7cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x74f7cd` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74f7cd` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74f7cd` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x74f7cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x74f7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x74f7d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x74f7d0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74f7d0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74f7d0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74f7d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x74f7d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x74f7d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cb, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x74f7d3` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74f7d3` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74f7d3` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74f7d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74f7d3` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x74f7d6` | **CALL** | `` | `(ram, 0x74e1b0, 8), (unique, 0x6600, 4)` | Direct function call |
| 64 | `0x74f7d6` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x74f7d6` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74f7d6` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74f7d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x74f7e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x74f7e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x74f7e0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74f7e0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74f7e0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74f7e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74f7e0` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x74f7e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x74f7e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d3, 4), (const, 0x2, 4)` | Store value to memory address |
| 77 | `0x74f7e3` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x74f7e3` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74f7e3` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74f7e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x74f7e3` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x74f7f8` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 83 | `0x74f7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x74f7f8` | **CALLIND** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (ram, 0x8d736c, 4), (const, 0x3000b...` | Indirect (virtual/computed) function call |
| 85 | `0x74f7f8` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x74f7f8` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x74f7f8` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x74f7f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74f7f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| 90 | `0x74f7f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x74f803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x74f805` | **CBRANCH** | `` | `(ram, 0x74f842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x74f80e` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x74f812` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (const, 0x4, 4)` | Direct function call |
| 95 | `0x74f812` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74f812` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74f812` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74f812` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74f812` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x74f81b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x74f820` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 102 | `0x74f820` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74f820` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74f820` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x74f820` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x74f820` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x74f820` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x74f82c` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 109 | `0x74f82c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x74f82c` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x74f82c` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x74f82c` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x74f82c` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x74f82c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74f82c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74f82c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74f82c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x74f835` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x74f841` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x74f841` | **COPY** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 121 | `0x74f841` | **COPY** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4)` | Direct copy/assignment of a value |
| 122 | `0x74f841` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 123 | `0x74f841` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x74f842` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x74f845` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x74f84a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 127 | `0x74f84a` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x74f84a` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x74f84a` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x74f84a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x74f84a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x74f84d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x74f850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 134 | `0x74f850` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74f850` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x74f850` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x74f850` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x74f852` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x74f855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 140 | `0x74f855` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x74f855` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x74f855` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x74f855` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x74f855` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x74f858` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| 146 | `0x74f858` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x74f858` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x74f858` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x74f858` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x74f85f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 151 | `0x74f85f` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x74f85f` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x74f85f` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x74f85f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x74f863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x74f863` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x74f863` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x74f863` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74f863` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74f863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x74f866` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x74f866` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x74f866` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x74f866` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x74f866` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x74f866` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x74f869` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002e3, 4), (const, 0x82, 4)` | Integer addition |
| 168 | `0x74f869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 169 | `0x74f869` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x74f869` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x74f869` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x74f869` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74f869` | **CAST** | `(unique, 0x100002e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 174 | `0x74f869` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x74f870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002eb, 4), (const, 0x0, 2)` | Store value to memory address |
| 176 | `0x74f870` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x74f870` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x74f870` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x74f870` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74f870` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x74f870` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x74f877` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x74f877` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74f877` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x74f877` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x74f877` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x74f877` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x74f87a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x74f87a` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x74f87a` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x74f87a` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74f87a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74f87a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x74f87d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x74f87d` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x74f87d` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x74f87d` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x74f87d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x74f87d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x74f880` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x74f880` | **COPY** | `(unique, 0x100002bb, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x74f883` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x74f883` | **CBRANCH** | `` | `(ram, 0x74f885, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x74f883` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x74f883` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x74f883` | **BRANCH** | `` | `(ram, 0x74f883, 1)` | Unconditional jump to target address |
| 207 | `0x74f883` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x74f883` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x74f883` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x74f883` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x74f883` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74f883` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x74f883` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x74f883` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x74f883` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x74f883` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x74f883` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x74f883` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x74f88c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x74f88c` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x74f88c` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x74f88c` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x74f88c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x74f88c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x74f892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x74f892` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x74f895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 228 | `0x74f895` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74f895` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74f895` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x74f895` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x74f897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x74f897` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x74f89a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 235 | `0x74f89a` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x74f89a` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x74f89a` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74f89a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74f89a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x74f89d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x74f89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x74f8a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 243 | `0x74f8a0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x74f8a0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x74f8a0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x74f8a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x74f8a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x74f8a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x74f8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 250 | `0x74f8aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x74f8aa` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x74f8aa` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x74f8aa` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74f8aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x74f8ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x74f8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x74f8af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 258 | `0x74f8af` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x74f8af` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74f8af` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x74f8af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x74f8af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x74f8b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x74f8b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x74f8b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 266 | `0x74f8b5` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x74f8b5` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x74f8b5` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x74f8b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x74f8b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x74f8b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x74f8bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x74f8be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x74f8c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 275 | `0x74f8c0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x74f8c0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x74f8c0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x74f8c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x74f8c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x74f8c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x74f8c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 282 | `0x74f8c5` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x74f8c5` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x74f8c5` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x74f8c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x74f8c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x74f8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x74f8c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x74f8cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 290 | `0x74f8cb` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x74f8cb` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x74f8cb` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x74f8cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x74f8cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x74f8d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x74f8d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x74f8d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 298 | `0x74f8d5` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x74f8d5` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74f8d5` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74f8d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x74f8d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x74f8d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x74f8da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 305 | `0x74f8da` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x74f8da` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x74f8da` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x74f8da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x74f8da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x74f8dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x74f8dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x74f8e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 313 | `0x74f8e0` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x74f8e0` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x74f8e0` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x74f8e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x74f8e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x74f8e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 319 | `0x74f8e3` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x74f8e3` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x74f8e3` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x74f8e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x74f8e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x74f8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x74f8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ef, 4), (register, 0x...` | Store value to memory address |
| 326 | `0x74f8e6` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x74f8e6` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x74f8e6` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x74f8e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x74f8e6` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x74f8e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x74f8e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x74f8e9` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x74f8e9` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x74f8e9` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x74f8e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x74f8e9` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x74f8ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x74f8ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f7, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x74f8ec` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x74f8ec` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x74f8ec` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74f8ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74f8ec` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x74f8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x74f8ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fb, 4), (const, 0x0, 4)` | Store value to memory address |
| 347 | `0x74f8ef` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x74f8ef` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x74f8ef` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x74f8ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x74f8ef` | **CAST** | `(unique, 0x100002fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x74f8f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x74f8f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ff, 4), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x74f8f2` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x74f8f2` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x74f8f2` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x74f8f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x74f8f2` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x74f8f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x74f8f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x74f8fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 362 | `0x74f8fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000303, 4), (unique, 0x17...` | Store value to memory address |
| 363 | `0x74f8fb` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x74f8fb` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x74f8fb` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x74f8fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x74f8fb` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x74f8fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x74f8fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x74f901` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0x74f901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000307, 4), (unique, 0x17...` | Store value to memory address |
| 372 | `0x74f901` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74f901` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74f901` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74f901` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74f901` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x74f904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x74f904` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x74f907` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x74f907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030b, 4), (unique, 0x17...` | Store value to memory address |
| 381 | `0x74f907` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x74f907` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x74f907` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x74f907` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x74f907` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x74f90a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x74f90f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x74f90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000030f, 4), (unique, 0x17...` | Store value to memory address |
| 389 | `0x74f90f` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x74f90f` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x74f90f` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x74f90f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x74f90f` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x74f912` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x74f912` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x74f915` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x74f915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000313, 4), (unique, 0x17...` | Store value to memory address |
| 398 | `0x74f915` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x74f915` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x74f915` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x74f915` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x74f915` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x74f918` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x74f918` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x74f91b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x74f91b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000317, 4), (const, 0x0, 4)` | Store value to memory address |
| 407 | `0x74f91b` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x74f91b` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x74f91b` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x74f91b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x74f91b` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x74f91e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x74f91e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031b, 4), (unique, 0x17...` | Store value to memory address |
| 414 | `0x74f91e` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x74f91e` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x74f91e` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x74f91e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x74f91e` | **CAST** | `(unique, 0x1000031b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x74f921` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x74f924` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x74f924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4), (unique, 0x66...` | Store value to memory address |
| 422 | `0x74f924` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x74f924` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74f924` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x74f924` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x74f924` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x74f927` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x74f927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000323, 4), (unique, 0x66...` | Store value to memory address |
| 429 | `0x74f927` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x74f927` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x74f927` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x74f927` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x74f927` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x74f92a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000327, 4), (unique, 0x66...` | Store value to memory address |
| 435 | `0x74f92a` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x74f92a` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x74f92a` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x74f92a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x74f92a` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x74f92c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x74f92f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x74f92f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032b, 4), (unique, 0x66...` | Store value to memory address |
| 443 | `0x74f92f` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x74f92f` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x74f92f` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x74f92f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x74f92f` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x74f932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000032f, 4), (unique, 0x66...` | Store value to memory address |
| 449 | `0x74f932` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x74f932` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x74f932` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x74f932` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x74f932` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x74f934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x74f937` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000333, 4), (unique, 0x66...` | Store value to memory address |
| 456 | `0x74f937` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x74f937` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x74f937` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x74f937` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x74f937` | **CAST** | `(unique, 0x10000333, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x74f939` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x74f939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000337, 4), (unique, 0x66...` | Store value to memory address |
| 463 | `0x74f939` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x74f939` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x74f939` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x74f939` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x74f939` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x74f93c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x74f93c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033b, 4), (unique, 0x10...` | Store value to memory address |
| 470 | `0x74f93c` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x74f93c` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x74f93c` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x74f93c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x74f93c` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0x74eec0, 4)` | Pointer subtraction or struct field offset access |
| 475 | `0x74f93c` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x74f943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x74f943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000033f, 4), (const, 0x0, 4)` | Store value to memory address |
| 478 | `0x74f943` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x74f943` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x74f943` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x74f943` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x74f943` | **COPY** | `(unique, 0x100002af, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 483 | `0x74f943` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x74f95c` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 485 | `0x74f95c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 486 | `0x74f95c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x74f960` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 488 | `0x74f960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x74f960` | **CALLIND** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x405...` | Indirect (virtual/computed) function call |
| 490 | `0x74f960` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x74f960` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x74f960` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x74f960` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x74f960` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| 495 | `0x74f960` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x74f969` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x74f96b` | **CBRANCH** | `` | `(ram, 0x74f9bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x74f96d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 499 | `0x74f96d` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x74f96d` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x74f96d` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x74f96d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x74f96f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 504 | `0x74f96f` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x74f96f` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x74f96f` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x74f96f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x74f96f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x74f97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x74f981` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 511 | `0x74f981` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 512 | `0x74f981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 513 | `0x74f981` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x74f985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 515 | `0x74f985` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x74f985` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x74f985` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74f985` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x74f993` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 520 | `0x74f993` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 521 | `0x74f997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 522 | `0x74f997` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x74f997` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x74f997` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x74f997` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x74f997` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x74f9a5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 528 | `0x74f9a5` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 529 | `0x74f9a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 530 | `0x74f9a5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x74f9a9` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 532 | `0x74f9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 533 | `0x74f9a9` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x74f9a9` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x74f9a9` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x74f9a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x74f9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x74f9b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 539 | `0x74f9b7` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 540 | `0x74f9b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 541 | `0x74f9b7` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x74f9b7` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x74f9b7` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x74f9b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x74f9b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x74f9bb` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x74f9bb` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x74f9bb` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x74f9bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x74f9c1` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x10000197, 4), (register, 0...` | Direct function call |
| 551 | `0x74f9c1` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x74f9c1` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x74f9c1` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x74f9c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x74f9c1` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0x8d62d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x74f9cc` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x100001a3, 4), (register, 0...` | Direct function call |
| 557 | `0x74f9cc` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x74f9cc` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x74f9cc` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x74f9cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x74f9cc` | **PTRSUB** | `(unique, 0x100001a3, 4)` | `(const, 0x0, 4), (const, 0x8d736c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x74f9d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f210, 8), (register, 0x0, 4)` | Direct function call |
| 563 | `0x74f9d2` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x74f9d2` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x74f9d2` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x74f9d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x74f9da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 568 | `0x74f9dc` | **CBRANCH** | `` | `(ram, 0x74faee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x74f9ee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 570 | `0x74f9ee` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 571 | `0x74f9ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 572 | `0x74f9ee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x74f9f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9254c, 4), (const, 0x4, 4)` | Integer addition |
| 574 | `0x74f9f2` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 575 | `0x74f9f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x74f9f6` | **INT_EQUAL** | `(unique, 0x100002a3, 1)` | `(unique, 0x1000029f, 4), (unique, 0x7400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 577 | `0x74f9f8` | **CBRANCH** | `` | `(ram, 0x74fa36, 1), (unique, 0x100002a3, 1)` | Conditional branch based on boolean condition |
| 578 | `0x74f9f8` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x74f9fa` | **LOAD** | `(unique, 0x10000367, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x74f9fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 581 | `0x74f9fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x74f9fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x74fa00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x74fa02` | **CBRANCH** | `` | `(ram, 0x74fa0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x74fa04` | **LOAD** | `(unique, 0x1000037b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029f, 4)` | Load value from memory address |
| 586 | `0x74fa04` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x74fa0c` | **LOAD** | `(unique, 0x1000036b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x74fa0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 589 | `0x74fa0c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x74fa0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029f, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x74fa13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 592 | `0x74fa13` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x74fa13` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x74fa13` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x74fa13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x74fa15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029f, 4)` | Load value from memory address |
| | | | | | |
| 597 | `0x74fa18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x74fa18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 599 | `0x74fa1b` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 600 | `0x74fa1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 601 | `0x74fa1b` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x74fa1b` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x74fa1b` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x74fa1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x74fa1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x74fa29` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 607 | `0x74fa29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 608 | `0x74fa29` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x74fa2d` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 610 | `0x74fa2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 611 | `0x74fa2d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 612 | `0x74fa2d` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x74fa2d` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x74fa2d` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x74fa2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x74fa2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x74fa36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 618 | `0x74fa36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000037f, 4)` | Load value from memory address |
| 619 | `0x74fa36` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x74fa36` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x74fa36` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x74fa36` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x74fa36` | **CAST** | `(unique, 0x1000037f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x74fa39` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x74fa3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 626 | `0x74fa3d` | **CBRANCH** | `` | `(ram, 0x74fa6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 627 | `0x74fa3d` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x74fa3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 629 | `0x74fa3f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 630 | `0x74fa3f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x74fa3f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x74fa3f` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x74fa3f` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x74fa3f` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x74fa3f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x74fa41` | **CBRANCH** | `` | `(ram, 0x74fa5d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x74fa43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x74fa43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x74fa46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x74fa48` | **CBRANCH** | `` | `(ram, 0x74fa56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x74fa4b` | **CALL** | `` | `(ram, 0x758bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 642 | `0x74fa4b` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x74fa4b` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x74fa4b` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x74fa4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x74fa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 647 | `0x74fa53` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x74fa53` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x74fa53` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x74fa53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x74fa53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 652 | `0x74fa56` | **LOAD** | `(unique, 0x10000387, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 653 | `0x74fa56` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x74fa56` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x74fa56` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x74fa56` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x74fa56` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x74fa56` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027f, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 659 | `0x74fa56` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x74fa5a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 661 | `0x74fa5b` | **BRANCH** | `` | `(ram, 0x74fa6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x74fa5f` | **LOAD** | `(unique, 0x10000383, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x74fa5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 664 | `0x74fa5f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x74fa62` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 666 | `0x74fa63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x74fa63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x74fa66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 669 | `0x74fa66` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 670 | `0x74fa66` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000297, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x74fa6a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 672 | `0x74fa6a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x74fa6a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x74fa6a` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x74fa6a` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x74fa6a` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x74fa6a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 678 | `0x74fa6c` | **CBRANCH** | `` | `(ram, 0x74fa3f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 679 | `0x74fa6c` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x74fa6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x74fa6e` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x74fa6e` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x74fa6e` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x74fa6e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x74fa72` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 686 | `0x74fa72` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x74fa72` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x74fa72` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x74fa72` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x74fa77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 691 | `0x74fa77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 692 | `0x74fa7d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 693 | `0x74fa7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 694 | `0x74fa7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 695 | `0x74fa7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038b, 4)` | Load value from memory address |
| 696 | `0x74fa7f` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x74fa82` | **CBRANCH** | `` | `(ram, 0x74fab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x74fa84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 699 | `0x74fa86` | **CBRANCH** | `` | `(ram, 0x74fa91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x74fa89` | **CALL** | `` | `(ram, 0x74eca0, 8), (unique, 0x17200, 4)` | Direct function call |
| 701 | `0x74fa89` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x74fa89` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x74fa89` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x74fa89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x74fa91` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x74fa91` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x74fa91` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x74fa91` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x74fa97` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000019b, 4), (register, 0...` | Direct function call |
| 710 | `0x74fa97` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x74fa97` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x74fa97` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x74fa97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x74fa97` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(const, 0x0, 4), (const, 0x8d62d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x74faa3` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 716 | `0x74faa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x74faa3` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 718 | `0x74faa3` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x74faa3` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x74faa3` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x74faa3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x74faa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x74faac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x74fab8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 725 | `0x74fab8` | **COPY** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 726 | `0x74fab8` | **COPY** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4)` | Direct copy/assignment of a value |
| 727 | `0x74fab8` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 728 | `0x74fab8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x74fab9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 730 | `0x74fabb` | **CBRANCH** | `` | `(ram, 0x74fac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x74fabe` | **CALL** | `` | `(ram, 0x74ed50, 8), (unique, 0x17200, 4)` | Direct function call |
| 732 | `0x74fabe` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x74fabe` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x74fabe` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x74fabe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x74fac6` | **MULTIEQUAL** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (ram, 0x8d62d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x74fac6` | **MULTIEQUAL** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (ram, 0x8d736c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x74fac6` | **MULTIEQUAL** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (ram, 0xc9254c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x74fac6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 740 | `0x74facc` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000019f, 4), (register, 0...` | Direct function call |
| 741 | `0x74facc` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x74facc` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x74facc` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x74facc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x74facc` | **PTRSUB** | `(unique, 0x1000019f, 4)` | `(const, 0x0, 4), (const, 0x8d62d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 746 | `0x74fad8` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 747 | `0x74fad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 748 | `0x74fad8` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 749 | `0x74fad8` | **INDIRECT** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x74fad8` | **INDIRECT** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x74fad8` | **INDIRECT** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x74fad8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x74fad8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x74fae1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x74faed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 756 | `0x74faed` | **COPY** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 757 | `0x74faed` | **COPY** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4)` | Direct copy/assignment of a value |
| 758 | `0x74faed` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 759 | `0x74faed` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x74faee` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x74fafa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 762 | `0x74fafa` | **COPY** | `(ram, 0x8d62d0, 4)` | `(ram, 0x8d62d0, 4)` | Direct copy/assignment of a value |
| 763 | `0x74fafa` | **COPY** | `(ram, 0x8d736c, 4)` | `(ram, 0x8d736c, 4)` | Direct copy/assignment of a value |
| 764 | `0x74fafa` | **COPY** | `(ram, 0xc9254c, 4)` | `(ram, 0xc9254c, 4)` | Direct copy/assignment of a value |
| 765 | `0x74fafa` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |

---

[Next part →](pcode_2.md)