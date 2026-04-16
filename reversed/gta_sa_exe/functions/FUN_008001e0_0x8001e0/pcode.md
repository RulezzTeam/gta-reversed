_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_008001e0`

> **Function:** `FUN_008001e0` | **Entry:** `0x8001e0` | **Total ops:** 721

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007ffff0` | `0x7ffff0` | — | [method.md](../FUN_007ffff0_0x7ffff0/method.md) | No |
| `FUN_0080cd10` | `0x80cd10` | — | [method.md](../FUN_0080cd10_0x80cd10/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_007fb0e0` | `0x7fb0e0` | — | [method.md](../FUN_007fb0e0_0x7fb0e0/method.md) | No |
| `FUN_00800c80` | `0x800c80` | — | [method.md](../FUN_00800c80_0x800c80/method.md) | No |
| `FUN_00800810` | `0x800810` | — | [method.md](../FUN_00800810_0x800810/method.md) | No |
| `?` | `(stack, 0xfffffffffffffdf0, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `FUN_00801390` | `0x801390` | — | [method.md](../FUN_00801390_0x801390/method.md) | No |
| `FUN_007faff0` | `0x7faff0` | — | [method.md](../FUN_007faff0_0x7faff0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| uint | uint | — |
| ushort * | ushort | — |
| byte * | byte | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8001e0` | **COPY** | `(unique, 0x10000340, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8001f2` | **COPY** | `(unique, 0x1000022a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8001f6` | **COPY** | `(unique, 0x10000227, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x800203` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa, 4)` | Integer addition |
| 4 | `0x800203` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000378, 4)` | Integer addition |
| 5 | `0x800203` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x800203` | **CAST** | `(unique, 0x10000378, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x800203` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x800207` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| 9 | `0x800207` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x800209` | **CBRANCH** | `` | `(ram, 0x80023d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x800212` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x80021a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4), (unique, 0x10000230, 4)` | Direct function call |
| 13 | `0x80021a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80021a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80021a` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x8e2638, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x80021f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x800228` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 18 | `0x800228` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x800228` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x800228` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x800230` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x80023c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x80023c` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x80023d` | **LOAD** | `(unique, 0x1000033c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x80023d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x80023d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000033c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x800249` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x10000380, 4), (const, 0x23, 4)` | Integer addition |
| 28 | `0x800249` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x800249` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x10000208, 4), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x800249` | **INT_ZEXT** | `(unique, 0x10000208, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x800249` | **CAST** | `(unique, 0x10000380, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x800249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000384, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x80024c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x800250` | **CBRANCH** | `` | `(ram, 0x80026d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x800253` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ffff0, 8), (stack, 0x8, 4)` | Direct function call |
| 36 | `0x800253` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x800253` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x800253` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x800258` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 40 | `0x80025e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x800261` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x800261` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x800261` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x800261` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x85c675, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x800268` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(unique, 0x100003ac, 4), (unique, 0x10000238, 4)` | Integer addition |
| 46 | `0x800268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 47 | `0x800268` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x800268` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000340, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x800268` | **CAST** | `(unique, 0x100003ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x800268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x80026b` | **BRANCH** | `` | `(ram, 0x80029b, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x80026d` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000023c, 4)` | Integer addition |
| 53 | `0x80026d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x80026d` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18, 4)` | Integer addition |
| 55 | `0x80026d` | **CAST** | `(unique, 0x10000388, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x80026d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x800270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x800273` | **CBRANCH** | `` | `(ram, 0x800291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x800277` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x80027d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x800283` | **CBRANCH** | `` | `(ram, 0x80028b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x800285` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003a4, 4), (unique, 0x10000240, 4)` | Integer addition |
| 63 | `0x800285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 64 | `0x800285` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x800285` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x800285` | **CAST** | `(unique, 0x100003a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x800285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x800289` | **BRANCH** | `` | `(ram, 0x80029b, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x80028b` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(unique, 0x1000039c, 4), (unique, 0x10000244, 4)` | Integer addition |
| 70 | `0x80028b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x80028b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x80028b` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x80028b` | **CAST** | `(unique, 0x1000039c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x80028b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x80028f` | **BRANCH** | `` | `(ram, 0x80029b, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x800291` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000390, 4)` | Load value from memory address |
| 77 | `0x800291` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x800291` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000234, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 79 | `0x800291` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x800298` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000248, 4)` | Integer addition |
| 81 | `0x800298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 82 | `0x800298` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x800298` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x800298` | **CAST** | `(unique, 0x10000394, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x800298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x80029b` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003b4, 4), (unique, 0x1000024c, 4)` | Integer addition |
| 87 | `0x80029b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x80029b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x80029b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x80029b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x80029b` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000340, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x80029b` | **CAST** | `(unique, 0x100003b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 93 | `0x80029b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x80029e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x8002a0` | **CBRANCH** | `` | `(ram, 0x8002b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x8002a2` | **LOAD** | `(unique, 0x100003bc, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 97 | `0x8002a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x8002a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x8002a6` | **CBRANCH** | `` | `(ram, 0x8002b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x8002ae` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x100003bc, 4), (unique, 0x1000025c, 4)` | Integer addition |
| 101 | `0x8002ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 102 | `0x8002ae` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x8002ae` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x8002ae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x8002b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x8002b3` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x8002b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x8002b6` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x8002b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x8002b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x8002b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x8002bb` | **CBRANCH** | `` | `(ram, 0x8002c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x8002bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x8002bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x8002c0` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x8002c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x8002c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x8002c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x8002c5` | **CBRANCH** | `` | `(ram, 0x8002d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 120 | `0x8002c5` | **COPY** | `(unique, 0x1000036c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x8002c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x8002c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x8002cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80cd10, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 124 | `0x8002cd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x8002cd` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x8002cd` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x8002d7` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003cc, 4), (const, 0x22, 4)` | Integer addition |
| 128 | `0x8002d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x8002d7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000036c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x8002d7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x8002d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x8002d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x8002d7` | **CAST** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 134 | `0x8002d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x8002de` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 136 | `0x8002de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x8002e0` | **CBRANCH** | `` | `(ram, 0x8002ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x8002e7` | **COPY** | `(unique, 0x1000022b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x8002eb` | **BRANCH** | `` | `(ram, 0x80030e, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x8002f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (stack, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| 141 | `0x8002f2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8002f2` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8002f2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x8002fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x8002fc` | **CBRANCH** | `` | `(ram, 0x800309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x800308` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x800308` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x800308` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x80030e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x80030e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x80030e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x80030e` | **MULTIEQUAL** | `(unique, 0x10000228, 1)` | `(unique, 0x1000022b, 1), (unique, 0x1000022a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x800310` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x6000, 4)` | Bitwise AND |
| 154 | `0x800310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x800319` | **CBRANCH** | `` | `(ram, 0x800325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x80031b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x22, 4)` | Integer addition |
| 157 | `0x80031b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x80031b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 159 | `0x80031b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 160 | `0x80031b` | **CAST** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 161 | `0x80031b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x80031f` | **CBRANCH** | `` | `(ram, 0x800343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x800321` | **COPY** | `(unique, 0x10000226, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x800325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x800325` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x800325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x800325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x800325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x800325` | **MULTIEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000227, 1), (unique, 0x10000226, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x800325` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x80033c` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 172 | `0x800346` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb0e0, 8), (stack, 0x4, 4), (const, 0x5, 4)` | Direct function call |
| 173 | `0x800346` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x800346` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x800346` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x800346` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x80034e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x800350` | **CBRANCH** | `` | `(ram, 0x800325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x80035c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x80035c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x80035c` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x80035f` | **CALL** | `` | `(ram, 0x800c80, 8), (stack, 0x4, 4), (register, 0xc, 4)` | Direct function call |
| 183 | `0x80035f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x80035f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x80035f` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x80035f` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x800364` | **BRANCH** | `` | `(ram, 0x80071d, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x800369` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x800369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x800369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x800372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x800375` | **CBRANCH** | `` | `(ram, 0x800651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x80037b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x80037e` | **CBRANCH** | `` | `(ram, 0x800651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x800384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x800387` | **CBRANCH** | `` | `(ram, 0x800720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x80038d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18, 4)` | Integer addition |
| 198 | `0x80038d` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x7100, 4), (unique, 0x10000408, 4)` | Integer addition |
| 199 | `0x80038d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 200 | `0x80038d` | **CAST** | `(unique, 0x10000408, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 201 | `0x80038d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x80039d` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 203 | `0x8003a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x8003a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x8003ab` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x8003af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 207 | `0x8003af` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x8003b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x8003b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x8003b8` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 211 | `0x8003b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x8003b8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x8003b8` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x8003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x8003b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x8003bb` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x8003bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x8003bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x8003be` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 220 | `0x8003c1` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 221 | `0x8003c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x8003c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x8003c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x8003c6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 225 | `0x8003c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x8003c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x8003cc` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 228 | `0x8003cc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x8003ce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x8003d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 231 | `0x8003d2` | **CBRANCH** | `` | `(ram, 0x800419, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x8003d2` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x8003d2` | **COPY** | `(unique, 0x1000035c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x8003d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 235 | `0x8003d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x8003d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000035c, 4), (unique, 0x10000360, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x8003d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x8003d4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x8003da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x8003da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x8003dd` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 242 | `0x8003e0` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x8003e4` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 244 | `0x8003e7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x8003ea` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 246 | `0x8003ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 247 | `0x8003ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x8003f1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x8003f4` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x5, 2)` | Left bit shift |
| | | | | | |
| 250 | `0x8003f7` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 251 | `0x8003fa` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 252 | `0x8003fc` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 253 | `0x800400` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Left bit shift |
| | | | | | |
| 254 | `0x800407` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 255 | `0x800409` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 2)` | Store value to memory address |
| 256 | `0x800409` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x80040d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x80040d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x800410` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 260 | `0x800413` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 261 | `0x800413` | **CBRANCH** | `` | `(ram, 0x8003d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 262 | `0x800413` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x800413` | **COPY** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x800419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x800419` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x800419` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x800419` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x80041c` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x800423` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 270 | `0x800423` | **CBRANCH** | `` | `(ram, 0x8003b8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x80042a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x80042a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x800431` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x800435` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 275 | `0x800435` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x80043b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x80043b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x80043e` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 279 | `0x80043e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x80043e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x80043e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x80043e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x80043e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x800441` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x800441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x800441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x800444` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 288 | `0x800447` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 289 | `0x800447` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x800449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x800449` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x80044c` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 293 | `0x80044f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x80044f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x800452` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 296 | `0x800452` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x800454` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x800458` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 299 | `0x800458` | **CBRANCH** | `` | `(ram, 0x8004a0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x800458` | **COPY** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x80045a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 302 | `0x80045a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x80045a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000354, 4), (unique, 0x10000358, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x80045a` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x80045a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x80045a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 307 | `0x800462` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x800462` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x800465` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 310 | `0x800468` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0xfff8, 2)` | Bitwise AND |
| | | | | | |
| 311 | `0x80046e` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 312 | `0x800472` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x800472` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x800475` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x800478` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x5, 2)` | Left bit shift |
| | | | | | |
| 316 | `0x80047b` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 317 | `0x80047e` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 318 | `0x800480` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x800483` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 320 | `0x800487` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x3, 2)` | Left bit shift |
| | | | | | |
| 321 | `0x80048e` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 322 | `0x800490` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 2)` | Store value to memory address |
| 323 | `0x800490` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x800494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x800494` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x800497` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 327 | `0x80049a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 328 | `0x80049a` | **CBRANCH** | `` | `(ram, 0x80045a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 329 | `0x80049a` | **COPY** | `(unique, 0x10000358, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x8004a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x8004a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x8004a0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x8004a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x8004a3` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 335 | `0x8004aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 336 | `0x8004aa` | **CBRANCH** | `` | `(ram, 0x80043e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x8004b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x8004b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x8004b8` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x8004bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 341 | `0x8004bc` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x8004c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x8004c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x8004c5` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 345 | `0x8004c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x8004c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x8004c5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x8004c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x8004c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x8004c8` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 351 | `0x8004c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x8004c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x8004cb` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 354 | `0x8004ce` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 355 | `0x8004ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x8004d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x8004d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x8004d3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 359 | `0x8004d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x8004d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x8004d9` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 362 | `0x8004d9` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x8004db` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x8004df` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 365 | `0x8004df` | **CBRANCH** | `` | `(ram, 0x800535, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x8004df` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x8004e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x8004e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x8004e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x8004e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000350, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x8004e1` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x8004e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x8004e1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x8004ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x8004ec` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 376 | `0x8004ef` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0xff80, 2)` | Bitwise AND |
| | | | | | |
| 377 | `0x8004f5` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 378 | `0x8004f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 379 | `0x8004f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 380 | `0x8004fc` | **INT_MULT** | `(unique, 0x10000136, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Integer multiplication |
| | | | | | |
| 381 | `0x8004fe` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 382 | `0x800501` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x10000136, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 383 | `0x800503` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 384 | `0x800507` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x800507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 386 | `0x80050a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x80050d` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x5, 2)` | Left bit shift |
| | | | | | |
| 388 | `0x800510` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x800513` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 390 | `0x800515` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x800518` | **INT_ZEXT** | `(register, 0x14, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 392 | `0x80051c` | **INT_LEFT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x2, 2)` | Left bit shift |
| | | | | | |
| 393 | `0x800523` | **INT_OR** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x14, 2)` | Bitwise OR |
| | | | | | |
| 394 | `0x800525` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 2)` | Store value to memory address |
| 395 | `0x800525` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x800529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x800529` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x80052c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 399 | `0x80052f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 400 | `0x80052f` | **CBRANCH** | `` | `(ram, 0x8004e1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 401 | `0x80052f` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x800535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x800535` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x800535` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x800535` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x800538` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 407 | `0x80053f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 408 | `0x80053f` | **CBRANCH** | `` | `(ram, 0x8004c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x800546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x800546` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x80054d` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x800551` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 413 | `0x800551` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x800557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x800557` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x80055a` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 417 | `0x80055a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x80055a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x80055a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x80055a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x80055a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x80055d` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 423 | `0x80055d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x80055d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x800560` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 426 | `0x800563` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 427 | `0x800563` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x800565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x800565` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x800568` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 431 | `0x80056b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x80056b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x80056e` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 434 | `0x80056e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x800570` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x800574` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 437 | `0x800574` | **CBRANCH** | `` | `(ram, 0x8005c0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 438 | `0x800574` | **COPY** | `(unique, 0x10000370, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x800576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x800576` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x800576` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x800576` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x800576` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x800576` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000374, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x800576` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x80057b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 447 | `0x80057d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x80057d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 449 | `0x800580` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 450 | `0x800583` | **INT_AND** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0xfff0, 2)` | Bitwise AND |
| | | | | | |
| 451 | `0x800589` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x80058d` | **INT_LEFT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x4, 2)` | Left bit shift |
| | | | | | |
| 453 | `0x800590` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x8, 2)` | Bitwise OR |
| | | | | | |
| 454 | `0x800592` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x800592` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 456 | `0x800595` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 457 | `0x800598` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x80059b` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 459 | `0x80059e` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 460 | `0x8005a0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x8005a3` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x10000430, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x8005a3` | **CAST** | `(unique, 0x10000430, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x8005a7` | **INT_LEFT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x4, 2)` | Left bit shift |
| | | | | | |
| 464 | `0x8005aa` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x8, 2)` | Bitwise OR |
| | | | | | |
| 465 | `0x8005ac` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 466 | `0x8005ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x4, 2)` | Store value to memory address |
| 467 | `0x8005ad` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x8005b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x8005b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x8005b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 471 | `0x8005b6` | **CBRANCH** | `` | `(ram, 0x800576, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 472 | `0x8005b6` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x8005c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x8005c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x8005c0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x8005c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x8005c3` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 478 | `0x8005ca` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 479 | `0x8005ca` | **CBRANCH** | `` | `(ram, 0x80055a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x8005d2` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x800810, 8), (unique, 0x17200, 4)` | Direct function call |
| 481 | `0x8005d2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x8005d2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x8005d2` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x8005d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x8005db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x8005db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x8005e1` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x8005eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 489 | `0x8005eb` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x8005f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x8005f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x8005f4` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 493 | `0x8005f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x8005f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x8005f4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x8005f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x8005f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x8005f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x8005f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x8005f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x8005fb` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 502 | `0x8005fe` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 503 | `0x8005fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x8005fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x800601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x800601` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 507 | `0x800604` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 508 | `0x800606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x800606` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x800609` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffde0, 4)` | Integer multiplication |
| | | | | | |
| 511 | `0x80060c` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| 512 | `0x80060c` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x80060e` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x800618` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 515 | `0x800618` | **CBRANCH** | `` | `(ram, 0x80063c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x80061a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x80061a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x80061a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x80061a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x80061a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x80061a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x80061a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x80061b` | **CALLIND** | `(register, 0x0, 2)` | `(stack, 0xfffffffffffffdf0, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 524 | `0x80061b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x80061b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x80061b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x80061b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x800623` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| 529 | `0x800623` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x800627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x800627` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x80062d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 533 | `0x800630` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x800633` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 535 | `0x80063a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 536 | `0x80063a` | **CBRANCH** | `` | `(ram, 0x80061a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x80063c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x80063c` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x80063c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x80063c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x80063c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x800640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x800640` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x800643` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 545 | `0x80064a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 546 | `0x80064a` | **CBRANCH** | `` | `(ram, 0x8005f4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x800651` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18, 4)` | Integer addition |
| 548 | `0x800651` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x7100, 4), (unique, 0x100003e0, 4)` | Integer addition |
| 549 | `0x800651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 550 | `0x800651` | **CAST** | `(unique, 0x100003e0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 551 | `0x800651` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x800656` | **CALL** | `(unique, 0x100003e8, 4)` | `(ram, 0x800810, 8), (unique, 0x17200, 4)` | Direct function call |
| 553 | `0x800656` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x800656` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x800656` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x800656` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x800656` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x80065f` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 559 | `0x80065f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x80065f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x800665` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x800667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x80066a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x80066e` | **CBRANCH** | `` | `(ram, 0x80068e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x800670` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 566 | `0x800670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x800670` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x800670` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x800670` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x800670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x800670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x800670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x800670` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x800673` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 575 | `0x800676` | **CALLIND** | `(register, 0x0, 2)` | `(register, 0x0, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 576 | `0x800676` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x800676` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x800676` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x800676` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x80067a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 581 | `0x80067e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 582 | `0x800684` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x80068a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 584 | `0x80068a` | **CBRANCH** | `` | `(ram, 0x800670, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x80068e` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 586 | `0x80068e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x80068e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x80068e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x80068e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x80068e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x80068e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x80068e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x80068e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x800691` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 595 | `0x800694` | **CALLIND** | `(register, 0x0, 2)` | `(register, 0x0, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 596 | `0x800694` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x800694` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x800694` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x800694` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x800698` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 601 | `0x80069c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 602 | `0x8006a2` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x8006ab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 604 | `0x8006ab` | **CBRANCH** | `` | `(ram, 0x80068e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x8006ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x8006ad` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x8006ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x8006ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x8006ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x8006ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x8006b0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x8006b4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 613 | `0x8006b4` | **CBRANCH** | `` | `(ram, 0x800720, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x8006b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x8006b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x8006b9` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 617 | `0x8006b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 618 | `0x8006b9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x8006b9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x8006b9` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x8006b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x8006bc` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 623 | `0x8006bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x8006bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x8006bf` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 626 | `0x8006c2` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 627 | `0x8006c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x8006c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x8006c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x8006c7` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 631 | `0x8006ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x8006ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x8006cd` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 634 | `0x8006cd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x8006cf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x8006d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 637 | `0x8006d3` | **CBRANCH** | `` | `(ram, 0x8006ee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x8006d3` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x8006d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x8006d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x8006d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x8006d5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x8006d7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x8006da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 645 | `0x8006da` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 646 | `0x8006dc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x8006dd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 648 | `0x8006de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 649 | `0x8006de` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x8006de` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000324, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)