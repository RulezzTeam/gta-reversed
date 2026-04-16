# P-code Listing: `FUN_006d4290`

> **Function:** `FUN_006d4290` | **Entry:** `0x6d4290` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407a15` | `0x407a15` | — | [method.md](../FUN_00407a15_0x407a15/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4293` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d4293` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d4293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d4297` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x6d429a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6d429a` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d429a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6d42a1` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 8 | `0x6d42a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d42a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d42a4` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 11 | `0x6d42a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6d42aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6d42b0` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 14 | `0x6d42b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6d42b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d42b7` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 17 | `0x6d42b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6d42b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d42ba` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 20 | `0x6d42ce` | **CBRANCH** | `` | `(ram, 0x6d444e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d42ce` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 22 | `0x6d42ce` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6d42d8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 24 | `0x6d42e3` | **CBRANCH** | `` | `(ram, 0x6d444e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d42e3` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x6d42e3` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6d42ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 28 | `0x6d42f8` | **CBRANCH** | `` | `(ram, 0x6d444e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d42f8` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x6d42f8` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6d4316` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 32 | `0x6d4339` | **BRANCH** | `` | `(ram, 0x6d444e, 1)` | Unconditional jump to target address |
| 33 | `0x6d4339` | **COPY** | `(unique, 0x10000046, 4)` | `(ram, 0x8d35d8, 4)` | Direct copy/assignment of a value |
| 34 | `0x6d4339` | **COPY** | `(unique, 0x10000076, 4)` | `(ram, 0x8d35dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6d4353` | **BRANCH** | `` | `(ram, 0x6d4446, 1)` | Unconditional jump to target address |
| 36 | `0x6d4353` | **COPY** | `(unique, 0x10000052, 4)` | `(ram, 0x8d35e4, 4)` | Direct copy/assignment of a value |
| 37 | `0x6d4353` | **COPY** | `(unique, 0x10000082, 4)` | `(ram, 0x8d35e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6d4374` | **BRANCH** | `` | `(ram, 0x6d444e, 1)` | Unconditional jump to target address |
| 39 | `0x6d4374` | **COPY** | `(unique, 0x1000003a, 4)` | `(ram, 0x8d35f0, 4)` | Direct copy/assignment of a value |
| 40 | `0x6d4374` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0x8d35f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6d438e` | **BRANCH** | `` | `(ram, 0x6d4446, 1)` | Unconditional jump to target address |
| 42 | `0x6d438e` | **COPY** | `(unique, 0x1000004e, 4)` | `(ram, 0x8d3608, 4)` | Direct copy/assignment of a value |
| 43 | `0x6d438e` | **COPY** | `(unique, 0x1000007e, 4)` | `(ram, 0x8d360c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6d43af` | **BRANCH** | `` | `(ram, 0x6d444e, 1)` | Unconditional jump to target address |
| 45 | `0x6d43af` | **COPY** | `(unique, 0x10000042, 4)` | `(ram, 0x8d35fc, 4)` | Direct copy/assignment of a value |
| 46 | `0x6d43af` | **COPY** | `(unique, 0x10000072, 4)` | `(ram, 0x8d3600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6d43c9` | **BRANCH** | `` | `(ram, 0x6d4446, 1)` | Unconditional jump to target address |
| 48 | `0x6d43c9` | **COPY** | `(unique, 0x10000056, 4)` | `(ram, 0x8d3614, 4)` | Direct copy/assignment of a value |
| 49 | `0x6d43c9` | **COPY** | `(unique, 0x10000086, 4)` | `(ram, 0x8d3618, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x6d43e7` | **BRANCH** | `` | `(ram, 0x6d444e, 1)` | Unconditional jump to target address |
| 51 | `0x6d43e7` | **COPY** | `(unique, 0x10000066, 4)` | `(ram, 0x8d362c, 4)` | Direct copy/assignment of a value |
| 52 | `0x6d43e7` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x8d3630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6d43fe` | **BRANCH** | `` | `(ram, 0x6d4446, 1)` | Unconditional jump to target address |
| 54 | `0x6d43fe` | **COPY** | `(unique, 0x1000004a, 4)` | `(ram, 0xc1cc30, 4)` | Direct copy/assignment of a value |
| 55 | `0x6d43fe` | **COPY** | `(unique, 0x1000007a, 4)` | `(ram, 0xc1cc34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6d441c` | **BRANCH** | `` | `(ram, 0x6d444e, 1)` | Unconditional jump to target address |
| 57 | `0x6d441c` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0x8d3638, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d441c` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0x8d363c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6d4432` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6d4442` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6d444e` | **CALL** | `` | `(ram, 0x407a15, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 62 | `0x6d444e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35d4, 4)` | `(ram, 0x8d35d4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d444e` | **COPY** | `(ram, 0x8d35d4, 4)` | `(ram, 0x8d35d4, 4)` | Direct copy/assignment of a value |
| 65 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35d8, 4)` | `(ram, 0x8d35d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d444e` | **COPY** | `(ram, 0x8d35d8, 4)` | `(ram, 0x8d35d8, 4)` | Direct copy/assignment of a value |
| 67 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35dc, 4)` | `(ram, 0x8d35dc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d444e` | **COPY** | `(ram, 0x8d35dc, 4)` | `(ram, 0x8d35dc, 4)` | Direct copy/assignment of a value |
| 69 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35e0, 4)` | `(ram, 0x8d35e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6d444e` | **COPY** | `(ram, 0x8d35e0, 4)` | `(ram, 0x8d35e0, 4)` | Direct copy/assignment of a value |
| 71 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35e4, 4)` | `(ram, 0x8d35e4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d444e` | **COPY** | `(ram, 0x8d35e4, 4)` | `(ram, 0x8d35e4, 4)` | Direct copy/assignment of a value |
| 73 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35e8, 4)` | `(ram, 0x8d35e8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d444e` | **COPY** | `(ram, 0x8d35e8, 4)` | `(ram, 0x8d35e8, 4)` | Direct copy/assignment of a value |
| 75 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35ec, 4)` | `(ram, 0x8d35ec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d444e` | **COPY** | `(ram, 0x8d35ec, 4)` | `(ram, 0x8d35ec, 4)` | Direct copy/assignment of a value |
| 77 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35f0, 4)` | `(ram, 0x8d35f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d444e` | **COPY** | `(ram, 0x8d35f0, 4)` | `(ram, 0x8d35f0, 4)` | Direct copy/assignment of a value |
| 79 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35f4, 4)` | `(ram, 0x8d35f4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d444e` | **COPY** | `(ram, 0x8d35f4, 4)` | `(ram, 0x8d35f4, 4)` | Direct copy/assignment of a value |
| 81 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35f8, 4)` | `(ram, 0x8d35f8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6d444e` | **COPY** | `(ram, 0x8d35f8, 4)` | `(ram, 0x8d35f8, 4)` | Direct copy/assignment of a value |
| 83 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d35fc, 4)` | `(ram, 0x8d35fc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d444e` | **COPY** | `(ram, 0x8d35fc, 4)` | `(ram, 0x8d35fc, 4)` | Direct copy/assignment of a value |
| 85 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3600, 4)` | `(ram, 0x8d3600, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d444e` | **COPY** | `(ram, 0x8d3600, 4)` | `(ram, 0x8d3600, 4)` | Direct copy/assignment of a value |
| 87 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3604, 4)` | `(ram, 0x8d3604, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6d444e` | **COPY** | `(ram, 0x8d3604, 4)` | `(ram, 0x8d3604, 4)` | Direct copy/assignment of a value |
| 89 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3608, 4)` | `(ram, 0x8d3608, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6d444e` | **COPY** | `(ram, 0x8d3608, 4)` | `(ram, 0x8d3608, 4)` | Direct copy/assignment of a value |
| 91 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d360c, 4)` | `(ram, 0x8d360c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d444e` | **COPY** | `(ram, 0x8d360c, 4)` | `(ram, 0x8d360c, 4)` | Direct copy/assignment of a value |
| 93 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3610, 4)` | `(ram, 0x8d3610, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6d444e` | **COPY** | `(ram, 0x8d3610, 4)` | `(ram, 0x8d3610, 4)` | Direct copy/assignment of a value |
| 95 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3614, 4)` | `(ram, 0x8d3614, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d444e` | **COPY** | `(ram, 0x8d3614, 4)` | `(ram, 0x8d3614, 4)` | Direct copy/assignment of a value |
| 97 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3618, 4)` | `(ram, 0x8d3618, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d444e` | **COPY** | `(ram, 0x8d3618, 4)` | `(ram, 0x8d3618, 4)` | Direct copy/assignment of a value |
| 99 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3628, 4)` | `(ram, 0x8d3628, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6d444e` | **COPY** | `(ram, 0x8d3628, 4)` | `(ram, 0x8d3628, 4)` | Direct copy/assignment of a value |
| 101 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d362c, 4)` | `(ram, 0x8d362c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d444e` | **COPY** | `(ram, 0x8d362c, 4)` | `(ram, 0x8d362c, 4)` | Direct copy/assignment of a value |
| 103 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3630, 4)` | `(ram, 0x8d3630, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d444e` | **COPY** | `(ram, 0x8d3630, 4)` | `(ram, 0x8d3630, 4)` | Direct copy/assignment of a value |
| 105 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3634, 4)` | `(ram, 0x8d3634, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d444e` | **COPY** | `(ram, 0x8d3634, 4)` | `(ram, 0x8d3634, 4)` | Direct copy/assignment of a value |
| 107 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d3638, 4)` | `(ram, 0x8d3638, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6d444e` | **COPY** | `(ram, 0x8d3638, 4)` | `(ram, 0x8d3638, 4)` | Direct copy/assignment of a value |
| 109 | `0x6d444e` | **INDIRECT** | `(ram, 0x8d363c, 4)` | `(ram, 0x8d363c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d444e` | **COPY** | `(ram, 0x8d363c, 4)` | `(ram, 0x8d363c, 4)` | Direct copy/assignment of a value |
| 111 | `0x6d444e` | **INDIRECT** | `(ram, 0xc1cc2c, 4)` | `(ram, 0xc1cc2c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d444e` | **COPY** | `(ram, 0xc1cc2c, 4)` | `(ram, 0xc1cc2c, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d444e` | **INDIRECT** | `(ram, 0xc1cc30, 4)` | `(ram, 0xc1cc30, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d444e` | **COPY** | `(ram, 0xc1cc30, 4)` | `(ram, 0xc1cc30, 4)` | Direct copy/assignment of a value |
| 115 | `0x6d444e` | **INDIRECT** | `(ram, 0xc1cc34, 4)` | `(ram, 0xc1cc34, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d444e` | **COPY** | `(ram, 0xc1cc34, 4)` | `(ram, 0xc1cc34, 4)` | Direct copy/assignment of a value |
| 117 | `0x6d444e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6d444e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |