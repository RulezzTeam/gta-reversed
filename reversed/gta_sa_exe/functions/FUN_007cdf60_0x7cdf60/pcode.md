_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007cdf60`

> **Function:** `FUN_007cdf60` | **Entry:** `0x7cdf60` | **Total ops:** 916

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ce5d0` | `0x7ce5d0` | — | [method.md](../FUN_007ce5d0_0x7ce5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| uint[4] | uint[4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cdf76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (st...` | Direct function call |
| 1 | `0x7cdf76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7cdf76` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7cdf80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7cdf86` | **CBRANCH** | `` | `(ram, 0x7ce0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7cdf8c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7cdf94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 15 | `0x7cdf94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(unique, 0x10000507, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffbc4, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7cdf94` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7cdf94` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7cdf9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7cdf9f` | **CBRANCH** | `` | `(ram, 0x7cdfb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7cdfa4` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 30 | `0x7cdfa4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7cdfa4` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7cdfac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7cdfb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x7cdfb8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7cdfbd` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffbc4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x7cdfc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4d42, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7cdfc9` | **CBRANCH** | `` | `(ram, 0x7cdfe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7cdfce` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 39 | `0x7cdfce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7cdfce` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7cdfd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7cdfe2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x7cdfe2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7cdfe3` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x7cdfe3` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000050b, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x7cdfe3` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7cdfeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 48 | `0x7cdfeb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cdfeb` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7cdfeb` | **COPY** | `(unique, 0x100004cb, 4)` | `(stack, 0xfffffffffffffc0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7cdff3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7cdff6` | **CBRANCH** | `` | `(ram, 0x7ce010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7cdffb` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x7cdffb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7cdffb` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7ce003` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7ce00f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x7ce00f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7ce018` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x7ce01c` | **COPY** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffc08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7ce020` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 70 | `0x7ce028` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 71 | `0x7ce028` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffc00, 4)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffc04, 4)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffc08, 4)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffc0c, 4)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7ce028` | **INDIRECT** | `(stack, 0xfffffffffffffc1c, 4)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x7ce030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7ce032` | **CBRANCH** | `` | `(ram, 0x7ce04c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7ce037` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 85 | `0x7ce037` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7ce037` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7ce037` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7ce03f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7ce04b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x7ce04b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7ce04c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100004cb, 4), (const, 0xe, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7ce04f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004cb, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7ce056` | **CBRANCH** | `` | `(ram, 0x7ce07e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7ce058` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffc00, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x7ce058` | **SUBPIECE** | `(stack, 0xfffffffffffffc00, 2)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x7ce05d` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffc02, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x7ce05d` | **SUBPIECE** | `(stack, 0xfffffffffffffc02, 2)` | `(stack, 0xfffffffffffffc00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 98 | `0x7ce062` | **SUBPIECE** | `(stack, 0xfffffffffffffc06, 2)` | `(stack, 0xfffffffffffffc04, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x7ce06f` | **COPY** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffc06, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7ce074` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7ce07c` | **BRANCH** | `` | `(ram, 0x7ce0fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7ce08d` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffc00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7ce095` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffc04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7ce099` | **SUBPIECE** | `(stack, 0xfffffffffffffc0a, 2)` | `(stack, 0xfffffffffffffc08, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x7ce09e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffc0c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x7ce0a1` | **COPY** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffc0a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7ce0a6` | **COPY** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffc0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7ce0aa` | **CBRANCH** | `` | `(ram, 0x7ce0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7ce0b1` | **COPY** | `(stack, 0xfffffffffffffbb4, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7ce0b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 111 | `0x7ce0b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7ce0b9` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x7ce0c7` | **CALL** | `` | `(ram, 0x808820, 8), (stack, 0xfffffffffffffb94, 4)` | Direct function call |
| 121 | `0x7ce0c7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7ce0c7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7ce0c7` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7ce0c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x7ce0cf` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0xfffffffffffffb8c, 4), (cons...` | Direct function call |
| 142 | `0x7ce0cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7ce0cf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(unique, 0x100004f7, 4), (unique, 0x100004fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7ce0cf` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7ce0cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x7ce0d7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7ce0da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x7ce0da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7ce0e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x7ce0e3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 168 | `0x7ce0e3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ce0e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 170 | `0x7ce0e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffc1c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 171 | `0x7ce0e6` | **CBRANCH** | `` | `(ram, 0x7ce0fc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7ce0f2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 173 | `0x7ce0f2` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 174 | `0x7ce0f2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100004bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 175 | `0x7ce0f2` | **INT_RIGHT** | `(unique, 0x100004bb, 4)` | `(unique, 0x1000050f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x7ce0f2` | **CAST** | `(unique, 0x1000050f, 4)` | `(stack, 0xfffffffffffffc08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7ce0fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffc1c, 4)` | Signed integer less-than (<) |
| 178 | `0x7ce0fa` | **CBRANCH** | `` | `(ram, 0x7ce10e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7ce0fa` | **COPY** | `(unique, 0x100004db, 4)` | `(stack, 0xfffffffffffffc1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x7ce0fc` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbe6, 2)` | Sign-extend integer to a larger bit-width |
| 181 | `0x7ce0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbdc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7ce0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffbe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7ce0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7ce0fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x7ce10a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 186 | `0x7ce10a` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 187 | `0x7ce10a` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 188 | `0x7ce10c` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7ce10e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 190 | `0x7ce10e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100004db, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7ce10e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7ce10e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7ce10e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7ce10e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x7ce10f` | **CBRANCH** | `` | `(ram, 0x7ce129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7ce111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x7ce114` | **CBRANCH** | `` | `(ram, 0x7ce129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7ce116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x7ce119` | **CBRANCH** | `` | `(ram, 0x7ce122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7ce11b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x7ce120` | **BRANCH** | `` | `(ram, 0x7ce12e, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x7ce122` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x7ce127` | **BRANCH** | `` | `(ram, 0x7ce12e, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x7ce129` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7ce12e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x7ce139` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (stack, 0xfffffffffffffbdc, 4), (stac...` | Direct function call |
| 207 | `0x7ce139` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(register, 0x0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7ce139` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x7ce143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x7ce149` | **CBRANCH** | `` | `(ram, 0x7ce162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7ce14d` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 220 | `0x7ce14d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7ce14d` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x7ce155` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7ce161` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x7ce161` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x7ce163` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 232 | `0x7ce163` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7ce163` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x7ce16b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x7ce16d` | **CBRANCH** | `` | `(ram, 0x7ce208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x7ce179` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x9, 2)` | Signed integer less-than (<) |
| 245 | `0x7ce179` | **CBRANCH** | `` | `(ram, 0x7ce1ec, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x7ce17b` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 247 | `0x7ce17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7ce17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7ce17e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004cb, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x7ce181` | **CBRANCH** | `` | `(ram, 0x7ce226, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7ce187` | **INT_MULT** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 252 | `0x7ce18a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x7ce191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 254 | `0x7ce191` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ce191` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x7ce199` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100001d8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x7ce19b` | **CBRANCH** | `` | `(ram, 0x7ce1b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x7ce1a0` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 267 | `0x7ce1a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7ce1a0` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x7ce1a8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7ce1b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x7ce1b4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7ce1b9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100001d8, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 279 | `0x7ce1c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 280 | `0x7ce1c1` | **CBRANCH** | `` | `(ram, 0x7ce1e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7ce1c3` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x7ce1c3` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (const, 0x1, 4)` | Integer addition |
| 283 | `0x7ce1c3` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| 284 | `0x7ce1c3` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7ce1c7` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 286 | `0x7ce1c7` | **COPY** | `(unique, 0x100004cf, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 287 | `0x7ce1c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7ce1ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7ce1ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x7ce1ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7ce1ca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7ce1ca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7ce1ca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x7ce1cd` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x7ce1d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7ce1d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 297 | `0x7ce1d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x7ce1d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 299 | `0x7ce1d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7ce1d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 301 | `0x7ce1d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x7ce1d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x7ce1d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x7ce1dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 305 | `0x7ce1dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x7ce1de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7ce1de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 308 | `0x7ce1de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x7ce1e2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x7ce1e5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 311 | `0x7ce1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x7ce1e6` | **CBRANCH** | `` | `(ram, 0x7ce1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 313 | `0x7ce1e6` | **COPY** | `(unique, 0x100004d3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x7ce1ec` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(register, 0x18, 4), (register, 0x4, 4), (register, 0x4, ...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7ce1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x7ce1f4` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbb...` | Integer subtraction |
| | | | | | |
| 326 | `0x7ce1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecd00, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 327 | `0x7ce1f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7ce1f8` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x7ce200` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x7ce202` | **CBRANCH** | `` | `(ram, 0x7ce2be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7ce208` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7ce208` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x7ce209` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 348 | `0x7ce209` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7ce209` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x7ce211` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 357 | `0x7ce211` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7ce211` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x7ce219` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7ce225` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 367 | `0x7ce225` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7ce226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004cb, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x7ce229` | **CBRANCH** | `` | `(ram, 0x7ce29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x7ce22b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 371 | `0x7ce232` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x7ce239` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 373 | `0x7ce239` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7ce239` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x7ce241` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6d00, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 384 | `0x7ce243` | **CBRANCH** | `` | `(ram, 0x7ce25d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x7ce248` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 386 | `0x7ce248` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7ce248` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 394 | `0x7ce250` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x7ce25c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 396 | `0x7ce25c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x7ce261` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x6d00, 4), (const, 0x36, 4)` | Integer addition |
| | | | | | |
| 398 | `0x7ce267` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x7ce26b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 400 | `0x7ce26b` | **CBRANCH** | `` | `(ram, 0x7ce1e8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x7ce275` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 402 | `0x7ce275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7ce278` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x7ce278` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000051b, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 405 | `0x7ce278` | **CAST** | `(unique, 0x1000051b, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x7ce27a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7ce27a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 408 | `0x7ce27a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7ce27a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7ce27a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x7ce27d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 412 | `0x7ce27e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7ce27e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 414 | `0x7ce27e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x7ce281` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 416 | `0x7ce281` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 417 | `0x7ce281` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x7ce281` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x7ce281` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000487, 4), (unique, 0x10000483, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x7ce285` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7ce285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 422 | `0x7ce285` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x7ce288` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x7ce288` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 425 | `0x7ce288` | **PTRSUB** | `(unique, 0x10000497, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x7ce288` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000497, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x7ce28c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 428 | `0x7ce28c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x7ce28e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7ce28e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 431 | `0x7ce28e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x7ce292` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x7ce297` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 434 | `0x7ce297` | **CBRANCH** | `` | `(ram, 0x7ce27a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7ce2a3` | **COPY** | `(stack, 0xfffffffffffffbb4, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x7ce2ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 437 | `0x7ce2ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7ce2ab` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x7ce2b4` | **PTRSUB** | `(stack, 0xfffffffffffffb94, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x7ce2b9` | **BRANCH** | `` | `(ram, 0x7ce0c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 448 | `0x7ce2c6` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbd...` | Integer multiplication |
| | | | | | |
| 449 | `0x7ce2cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 450 | `0x7ce2d3` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 451 | `0x7ce2d4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x7ce2d7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 453 | `0x7ce2db` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 454 | `0x7ce2de` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 455 | `0x7ce2df` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 456 | `0x7ce2e8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 457 | `0x7ce2f0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 458 | `0x7ce2f5` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000052b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 459 | `0x7ce2f5` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7ce2f8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 461 | `0x7ce2fa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 462 | `0x7ce2fd` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x1000052f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 463 | `0x7ce2fd` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x7ce300` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 465 | `0x7ce304` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 466 | `0x7ce307` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 467 | `0x7ce307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x7ce307` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x10000...` | Indirect (virtual/computed) function call |
| 469 | `0x7ce307` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7ce307` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7ce307` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7ce312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x7ce314` | **CBRANCH** | `` | `(ram, 0x7ce342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x7ce316` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x7ce319` | **COPY** | `(stack, 0xfffffffffffffbb4, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x7ce321` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 485 | `0x7ce32a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 486 | `0x7ce32a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7ce32a` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x7ce32f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 496 | `0x7ce338` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 497 | `0x7ce338` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(register, 0x0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7ce338` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x7ce33d` | **BRANCH** | `` | `(ram, 0x7ce531, 1)` | Unconditional jump to target address |
| | | | | | |
| 508 | `0x7ce346` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 509 | `0x7ce348` | **CBRANCH** | `` | `(ram, 0x7ce557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x7ce353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x18, 2)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x7ce357` | **CBRANCH** | `` | `(ram, 0x7ce557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x7ce35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 513 | `0x7ce361` | **CBRANCH** | `` | `(ram, 0x7ce557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x7ce367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 515 | `0x7ce36a` | **CBRANCH** | `` | `(ram, 0x7ce504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x7ce374` | **COPY** | `(stack, 0xfffffffffffffbb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x7ce37e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffbe0, 4)` | Signed integer less-than (<) |
| 518 | `0x7ce37e` | **CBRANCH** | `` | `(ram, 0x7ce49b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x7ce384` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 520 | `0x7ce384` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(stack, 0xfffffffffffffbb0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7ce384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x7ce386` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7ce386` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7ce386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7ce386` | **COPY** | `(unique, 0x100004c3, 4)` | `(stack, 0xfffffffffffffbc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x7ce38a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x7ce392` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0xfffffffffffffbc0, 4), (uniq...` | Direct function call |
| 545 | `0x7ce392` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7ce392` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7ce392` | **COPY** | `(unique, 0x100004c7, 4)` | `(stack, 0xfffffffffffffbe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x7ce39a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x7ce39d` | **CBRANCH** | `` | `(ram, 0x7ce4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x7ce3a7` | **INT_RIGHT** | `(unique, 0x1000042a, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 559 | `0x7ce3ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 560 | `0x7ce3ab` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 561 | `0x7ce3ad` | **CBRANCH** | `` | `(ram, 0x7ce3e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 562 | `0x7ce3ad` | **SUBPIECE** | `(unique, 0x10000439, 1)` | `(unique, 0x100004bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 563 | `0x7ce3ad` | **INT_RIGHT** | `(unique, 0x100004bf, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 564 | `0x7ce3b4` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x7ce3be` | **PIECE** | `(unique, 0x1000043d, 2)` | `(unique, 0x10000439, 1), (unique, 0x10000439, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 566 | `0x7ce3c0` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| 567 | `0x7ce3c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7ce3c8` | **PIECE** | `(unique, 0x1000044b, 4)` | `(unique, 0x1000043d, 2), (unique, 0x1000043d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 569 | `0x7ce3cb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 570 | `0x7ce3cb` | **COPY** | `(unique, 0x100004e7, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x7ce3ce` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 572 | `0x7ce3ce` | **CBRANCH** | `` | `(ram, 0x7ce3d0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 573 | `0x7ce3ce` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 574 | `0x7ce3ce` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x7ce3ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000054f, 4), (unique, 0x10...` | Store value to memory address |
| 576 | `0x7ce3ce` | **BRANCH** | `` | `(ram, 0x7ce3ce, 1)` | Unconditional jump to target address |
| 577 | `0x7ce3ce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7ce3ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7ce3ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7ce3ce` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7ce3ce` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 582 | `0x7ce3ce` | **CAST** | `(unique, 0x1000054f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x7ce3d2` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x3, 4)` | Bitwise AND |
| 584 | `0x7ce3d2` | **COPY** | `(unique, 0x100004df, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x7ce3d5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 586 | `0x7ce3d5` | **CBRANCH** | `` | `(ram, 0x7ce3d7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x7ce3d5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 588 | `0x7ce3d5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 589 | `0x7ce3d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100004...` | Store value to memory address |
| 590 | `0x7ce3d5` | **BRANCH** | `` | `(ram, 0x7ce3d5, 1)` | Unconditional jump to target address |
| 591 | `0x7ce3d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7ce3d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004df, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7ce3d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7ce3d5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7ce3d5` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7ce3db` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 597 | `0x7ce3e0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 598 | `0x7ce3e2` | **BRANCH** | `` | `(ram, 0x7ce386, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x7ce3e6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000439, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 600 | `0x7ce3e6` | **CBRANCH** | `` | `(ram, 0x7ce452, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x7ce3e8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000042a, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x7ce3ed` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 603 | `0x7ce3f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100004c3, 4), (unique, 0x6...` | Direct function call |
| 604 | `0x7ce3f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7ce3f5` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x7ce3fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x7ce3ff` | **CBRANCH** | `` | `(ram, 0x7ce4c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x7ce405` | **INT_RIGHT** | `(unique, 0x10000430, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 617 | `0x7ce40b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000430, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 618 | `0x7ce411` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 619 | `0x7ce413` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002db, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 620 | `0x7ce413` | **INT_AND** | `(unique, 0x100002db, 4)` | `(unique, 0x10000430, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 621 | `0x7ce415` | **CBRANCH** | `` | `(ram, 0x7ce386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x7ce41b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 623 | `0x7ce423` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x100004c3, 4), (unique, 0x7...` | Direct function call |
| 624 | `0x7ce423` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7ce423` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x7ce42b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x7ce42e` | **CBRANCH** | `` | `(ram, 0x7ce386, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x7ce43a` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 637 | `0x7ce43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 638 | `0x7ce43a` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 639 | `0x7ce43a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7ce43a` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7ce43a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x7ce445` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 651 | `0x7ce445` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7ce445` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x7ce44d` | **BRANCH** | `` | `(ram, 0x7ce0cf, 1)` | Unconditional jump to target address |
| 662 | `0x7ce44d` | **COPY** | `(unique, 0x100004f7, 4)` | `(unique, 0x100004c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x7ce452` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000439, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 664 | `0x7ce454` | **CBRANCH** | `` | `(ram, 0x7ce46b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x7ce456` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000439, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 666 | `0x7ce458` | **CBRANCH** | `` | `(ram, 0x7ce4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x7ce462` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 668 | `0x7ce469` | **BRANCH** | `` | `(ram, 0x7ce46f, 1)` | Unconditional jump to target address |
| | | | | | |
| 669 | `0x7ce46f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbb0, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffbb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x7ce47d` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbb...` | Integer subtraction |
| | | | | | |
| 671 | `0x7ce482` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 672 | `0x7ce486` | **CALL** | `` | `(ram, 0x7ce5d0, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 673 | `0x7ce486` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbb8, 4)` | `(stack, 0xfffffffffffffbb8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7ce486` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x7ce48e` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffbb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 684 | `0x7ce495` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100004c7, 4)` | Signed integer less-than (<) |
| 685 | `0x7ce495` | **CBRANCH** | `` | `(ram, 0x7ce384, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x7ce49b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (stack, 0xfffffffffffffbc...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7ce49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 694 | `0x7ce4a2` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 695 | `0x7ce4a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 696 | `0x7ce4a2` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 697 | `0x7ce4a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7ce4a2` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7ce4a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x7ce4af` | **CALL** | `` | `(ram, 0x7ece20, 8), (stack, 0xfffffffffffffbc0, 4), (cons...` | Direct function call |
| 707 | `0x7ce4af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbc0, 4)` | `(stack, 0xfffffffffffffbc0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbd4, 4)` | `(stack, 0xfffffffffffffbd4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbe6, 2)` | `(stack, 0xfffffffffffffbe6, 2), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7ce4af` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x7ce4b4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x7ce4c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

---

[Next part →](pcode_2.md)