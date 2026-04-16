# P-code Listing: `FUN_007cbf70`

> **Function:** `FUN_007cbf70` | **Entry:** `0x7cbf70` | **Total ops:** 40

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
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbf83` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x7cbf83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7cbf83` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc978f4, 4), (const, 0x30135...` | Indirect (virtual/computed) function call |
| 3 | `0x7cbf83` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7cbf83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cbf83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7cbf8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7cbf90` | **CBRANCH** | `` | `(ram, 0x7cbf95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7cbf94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x7cbf94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7cbf94` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7cbf94` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7cbf9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 13 | `0x7cbf9d` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7cbf9d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7cbfa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7cbfa7` | **CBRANCH** | `` | `(ram, 0x7cbfac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7cbfab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x7cbfab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7cbfab` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 20 | `0x7cbfab` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7cbfac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 22 | `0x7cbfb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 23 | `0x7cbfb3` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7cbfb3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7cbfbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x7cbfbd` | **CBRANCH** | `` | `(ram, 0x7cbfc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7cbfc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x7cbfc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7cbfc1` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 30 | `0x7cbfc1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7cbfc2` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 32 | `0x7cbfc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 33 | `0x7cbfc2` | **INDIRECT** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7cbfc2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7cbfc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7cbfc9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7cbfcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x7cbfcd` | **COPY** | `(ram, 0xc978f4, 4)` | `(ram, 0xc978f4, 4)` | Direct copy/assignment of a value |
| 39 | `0x7cbfcd` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |