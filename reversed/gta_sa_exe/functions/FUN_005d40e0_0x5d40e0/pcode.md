# P-code Listing: `FUN_005d40e0`

> **Function:** `FUN_005d40e0` | **Entry:** `0x5d40e0` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d40e5` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d40ed` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb620c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5d40f2` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d40f7` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d40fc` | **COPY** | `(unique, 0x100002cc, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d4100` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d4100` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5d4100` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d4100` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d4100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d4100` | **COPY** | `(unique, 0x100002c8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5d4102` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x100002d4, 4)` | Integer addition |
| 12 | `0x5d4102` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5d4102` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5d4108` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6c00, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 15 | `0x5d4110` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5d4114` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 17 | `0x5d4114` | **CBRANCH** | `` | `(ram, 0x5d4102, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d4116` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d411b` | **BRANCH** | `` | `(ram, 0x5d4120, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5d4120` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d4120` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5d4123` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0xc, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5d412b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5d412e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x5d412e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x5d412f` | **CBRANCH** | `` | `(ram, 0x5d4120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5d4131` | **COPY** | `(register, 0x18, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5d4136` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d4136` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5d4139` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x1c, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5d4141` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5d4144` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x5d4144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5d4145` | **CBRANCH** | `` | `(ram, 0x5d4136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5d414b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5d4153` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5d4153` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5d4156` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 39 | `0x5d4162` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5d4165` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x5d4165` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x5d4165` | **CAST** | `(unique, 0x100002d8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 43 | `0x5d4165` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5d416a` | **CBRANCH** | `` | `(ram, 0x5d4153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5d416c` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5d4179` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002e0, 4), (const, 0xb62c58, 4)` | Signed integer less-than (<) |
| 47 | `0x5d4179` | **CBRANCH** | `` | `(ram, 0x5d4100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5d4179` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 49 | `0x5d4179` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5d4182` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002ac, 4), (const, 0x1, 4)` | Direct function call |
| 51 | `0x5d4182` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(const, 0x0, 4), (const, 0xb62c71, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5d418e` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002a8, 4), (const, 0x1, 4)` | Direct function call |
| 53 | `0x5d418e` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(const, 0x0, 4), (const, 0xb62c70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5d419a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002a4, 4), (const, 0x1, 4)` | Direct function call |
| 55 | `0x5d419a` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0xb62c6f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5d41a6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002a0, 4), (const, 0x1, 4)` | Direct function call |
| 57 | `0x5d41a6` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0xb62c6e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5d41b2` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000029c, 4), (const, 0x1, 4)` | Direct function call |
| 59 | `0x5d41b2` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xb62c6d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5d41be` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000298, 4), (const, 0x1, 4)` | Direct function call |
| 61 | `0x5d41be` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0xb62c6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5d41ca` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000294, 4), (const, 0x1, 4)` | Direct function call |
| 63 | `0x5d41ca` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0xb62c6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5d41d6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000290, 4), (const, 0x1, 4)` | Direct function call |
| 65 | `0x5d41d6` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0xb62c6a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5d41e5` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000028c, 4), (const, 0x1, 4)` | Direct function call |
| 67 | `0x5d41e5` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0xb62c69, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5d41f1` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000288, 4), (const, 0x1, 4)` | Direct function call |
| 69 | `0x5d41f1` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(const, 0x0, 4), (const, 0xb62c68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x5d41fd` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000284, 4), (const, 0x1, 4)` | Direct function call |
| 71 | `0x5d41fd` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(const, 0x0, 4), (const, 0xb62c67, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5d4209` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000280, 4), (const, 0x1, 4)` | Direct function call |
| 73 | `0x5d4209` | **PTRSUB** | `(unique, 0x10000280, 4)` | `(const, 0x0, 4), (const, 0xb62c66, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x5d4215` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000027c, 4), (const, 0x1, 4)` | Direct function call |
| 75 | `0x5d4215` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(const, 0x0, 4), (const, 0xb62c65, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x5d4221` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000278, 4), (const, 0x1, 4)` | Direct function call |
| 77 | `0x5d4221` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4), (const, 0xb62c64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5d422d` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000274, 4), (const, 0x1, 4)` | Direct function call |
| 79 | `0x5d422d` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(const, 0x0, 4), (const, 0xb62c63, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5d4239` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000270, 4), (const, 0x1, 4)` | Direct function call |
| 81 | `0x5d4239` | **PTRSUB** | `(unique, 0x10000270, 4)` | `(const, 0x0, 4), (const, 0xb62c62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x5d4248` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000026c, 4), (const, 0x1, 4)` | Direct function call |
| 83 | `0x5d4248` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(const, 0x0, 4), (const, 0xb62c61, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5d4254` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000268, 4), (const, 0x1, 4)` | Direct function call |
| 85 | `0x5d4254` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(const, 0x0, 4), (const, 0xb62c60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5d4260` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000264, 4), (const, 0x1, 4)` | Direct function call |
| 87 | `0x5d4260` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0xb62c5f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5d426c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000260, 4), (const, 0x1, 4)` | Direct function call |
| 89 | `0x5d426c` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0xb62c5e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5d4278` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000025c, 4), (const, 0x1, 4)` | Direct function call |
| 91 | `0x5d4278` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0xb62c5d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5d4284` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000258, 4), (const, 0x1, 4)` | Direct function call |
| 93 | `0x5d4284` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0xb62c5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x5d4290` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000254, 4), (const, 0x1, 4)` | Direct function call |
| 95 | `0x5d4290` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xb62c5b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5d429c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000250, 4), (const, 0x1, 4)` | Direct function call |
| 97 | `0x5d429c` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xb62c5a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x5d42ab` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000024c, 4), (const, 0x1, 4)` | Direct function call |
| 99 | `0x5d42ab` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0xb62c59, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5d42b7` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000248, 4), (const, 0x1, 4)` | Direct function call |
| 101 | `0x5d42b7` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0xb62c58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x5d42c3` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002b4, 4), (const, 0x1, 4)` | Direct function call |
| 103 | `0x5d42c3` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0xb62c73, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5d42cf` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100002b0, 4), (const, 0x1, 4)` | Direct function call |
| 105 | `0x5d42cf` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0xb62c72, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5d42da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5d42de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |