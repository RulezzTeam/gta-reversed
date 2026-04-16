# P-code Listing: `FUN_007138d0`

> **Function:** `FUN_007138d0` | **Entry:** `0x7138d0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_007131c0` | `0x7131c0` | — | [method.md](../FUN_007131c0_0x7131c0/method.md) | No |
| `FUN_00713660` | `0x713660` | — | [method.md](../FUN_00713660_0x713660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7138d0` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 1 | `0x7138d0` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7138d0` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7138d0` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7138d0` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7138d0` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7138da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000007e, 4)` | Direct function call |
| 7 | `0x7138da` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7138da` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7138da` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7138da` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7138da` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7138da` | **COPY** | `(unique, 0x1000007e, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7138e0` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 14 | `0x7138e0` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7138e0` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7138e0` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7138e0` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7138e0` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7138ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000096, 4), (const, 0x0, 4)` | Direct function call |
| 20 | `0x7138ec` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7138ec` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7138ec` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7138ec` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7138ec` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7138ec` | **COPY** | `(unique, 0x10000096, 4)` | `(const, 0x872874, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7138fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000092, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x7138fd` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7138fd` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7138fd` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7138fd` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7138fd` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7138fd` | **COPY** | `(unique, 0x10000092, 4)` | `(const, 0x872868, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x713911` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000008a, 4), (unique, 0x1...` | Direct function call |
| 34 | `0x713911` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x713911` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x713911` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x713911` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x713911` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x713911` | **COPY** | `(unique, 0x1000008a, 4)` | `(const, 0x872858, 4)` | Direct copy/assignment of a value |
| 40 | `0x713911` | **COPY** | `(unique, 0x1000008e, 4)` | `(const, 0x872860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x713925` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000082, 4), (unique, 0x1...` | Direct function call |
| 42 | `0x713925` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x713925` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x713925` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x713925` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x713925` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x713925` | **COPY** | `(unique, 0x10000082, 4)` | `(const, 0x872840, 4)` | Direct copy/assignment of a value |
| 48 | `0x713925` | **COPY** | `(unique, 0x10000086, 4)` | `(const, 0x87284c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x713932` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 50 | `0x713932` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x713932` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x713932` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x713932` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x713932` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x713937` | **COPY** | `(ram, 0xc6aa70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x713941` | **CALL** | `` | `(ram, 0x7131c0, 8)` | Direct function call |
| 57 | `0x713941` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x713941` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x713941` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x713941` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x713941` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x713946` | **CALL** | `` | `(ram, 0x713660, 8)` | Direct function call |
| 63 | `0x713946` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x713946` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x713946` | **COPY** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4)` | Direct copy/assignment of a value |
| 66 | `0x713946` | **INDIRECT** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x713946` | **COPY** | `(ram, 0xc6aa74, 4)` | `(ram, 0xc6aa74, 4)` | Direct copy/assignment of a value |
| 68 | `0x713946` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x713946` | **COPY** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4)` | Direct copy/assignment of a value |
| 70 | `0x713946` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x713946` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4)` | Direct copy/assignment of a value |
| 72 | `0x713946` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x713946` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |