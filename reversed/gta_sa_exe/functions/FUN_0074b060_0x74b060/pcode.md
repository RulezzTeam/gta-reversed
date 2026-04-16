_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0074b060`

> **Function:** `FUN_0074b060` | **Entry:** `0x74b060` | **Total ops:** 809

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_00749c50` | `0x749c50` | — | [method.md](../FUN_00749c50_0x749c50/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_0074ccb0` | `0x74ccb0` | — | [method.md](../FUN_0074ccb0_0x74ccb0/method.md) | No |
| `FUN_0074ccc0` | `0x74ccc0` | — | [method.md](../FUN_0074ccc0_0x74ccc0/method.md) | No |
| `FUN_00751050` | `0x751050` | — | [method.md](../FUN_00751050_0x751050/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_0074d190` | `0x74d190` | — | [method.md](../FUN_0074d190_0x74d190/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_00804f40` | `0x804f40` | — | [method.md](../FUN_00804f40_0x804f40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_00808ab0` | `0x808ab0` | — | [method.md](../FUN_00808ab0_0x808ab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int[3] | int[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74b060` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74b067` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74b078` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x74b078` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74b078` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74b078` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74b078` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74b078` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74b078` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74b078` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74b078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74b078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74b078` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x74b080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x74b082` | **CBRANCH** | `` | `(ram, 0x74b2fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74b08c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x74b091` | **CBRANCH** | `` | `(ram, 0x74b3eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x74b09c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| 18 | `0x74b09c` | **CBRANCH** | `` | `(ram, 0x74b3eb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x74b0a8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x74b0ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x74b0b0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x74b0b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x74b0bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x74b0bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 25 | `0x74b0bf` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x74b0bf` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x74b0bf` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74b0bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74b0bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74b0bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x74b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x74b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74b0bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x74b0cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x74b0cd` | **CBRANCH** | `` | `(ram, 0x74b0d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x74b0cf` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x74b0d4` | **BRANCH** | `` | `(ram, 0x74b3f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x74b0d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749c50, 8)` | Direct function call |
| 40 | `0x74b0d9` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74b0d9` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x74b0d9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x74b0d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74b0d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74b0d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x74b0d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74b0d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x74b0d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x74b0e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x74b0e4` | **CBRANCH** | `` | `(ram, 0x74b40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x74b0ea` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 52 | `0x74b0f2` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 53 | `0x74b0f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 54 | `0x74b0f2` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74b0f2` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74b0f2` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74b0f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74b0f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x74b0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x74b0f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x74b0f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x74b0f8` | **CBRANCH** | `` | `(ram, 0x74b115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x74b0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x74b100` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x74b100` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x74b100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x74b100` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x74b105` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 69 | `0x74b105` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74b105` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74b105` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74b105` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74b105` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74b105` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74b105` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74b105` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74b105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x74b10a` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 79 | `0x74b10a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x74b10a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x74b110` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 82 | `0x74b112` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 83 | `0x74b112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 84 | `0x74b112` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x74b112` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x74b112` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x74b112` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x74b112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x74b115` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x74b115` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x74b115` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x74b115` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x74b115` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x74b115` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x74b115` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x74b115` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x74b115` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x74b119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x74b119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x74b119` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x74b11c` | **CBRANCH** | `` | `(ram, 0x74b19c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x74b11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x74b124` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 104 | `0x74b124` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 105 | `0x74b124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x74b124` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x74b127` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 108 | `0x74b127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x74b127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x74b12a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x74b12c` | **CBRANCH** | `` | `(ram, 0x74b2df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x74b132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x74b134` | **CBRANCH** | `` | `(ram, 0x74b13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x74b137` | **CALL** | `` | `(ram, 0x74ccb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 115 | `0x74b137` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74b137` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74b137` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74b137` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74b137` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74b137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74b137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x74b137` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x74b13f` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 124 | `0x74b13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x74b13f` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x74b13f` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x74b13f` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x74b13f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x74b13f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x74b13f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x74b13f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x74b13f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x74b13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x74b142` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x74b144` | **CBRANCH** | `` | `(ram, 0x74b14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x74b147` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 137 | `0x74b147` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x74b147` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x74b147` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x74b147` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x74b147` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x74b147` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x74b147` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x74b147` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x74b14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x74b14f` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x74b14f` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x74b14f` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x74b14f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x74b14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x74b14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x74b14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x74b14f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x74b151` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 155 | `0x74b151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 156 | `0x74b151` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x74b151` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x74b151` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74b151` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74b151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x74b154` | **CBRANCH** | `` | `(ram, 0x74b175, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x74b156` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 163 | `0x74b156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x74b156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x74b159` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 166 | `0x74b159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x74b15c` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x74b15c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x74b15f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x74b161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 171 | `0x74b161` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x74b161` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74b161` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x74b161` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x74b163` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 176 | `0x74b163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x74b163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x74b166` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 179 | `0x74b166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 180 | `0x74b166` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x74b166` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x74b166` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74b166` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74b166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x74b169` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 186 | `0x74b169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x74b169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x74b16c` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 189 | `0x74b16c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 190 | `0x74b16c` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x74b16c` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74b16c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74b16c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74b16c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x74b16f` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 196 | `0x74b16f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x74b16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x74b172` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 199 | `0x74b172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 200 | `0x74b172` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x74b172` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x74b172` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x74b172` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74b172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x74b175` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x74b175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x74b175` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x74b175` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x74b175` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x74b175` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x74b175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x74b178` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x74b17a` | **CBRANCH** | `` | `(ram, 0x74b2df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x74b181` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (register, 0x0, 4)` | Direct function call |
| 215 | `0x74b181` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x74b181` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x74b181` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x74b181` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x74b181` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x74b181` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x74b181` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x74b181` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x74b189` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x74b18b` | **CBRANCH** | `` | `(ram, 0x74b2df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x74b192` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 226 | `0x74b192` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x74b192` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x74b192` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74b192` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74b192` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x74b192` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74b192` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74b192` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x74b197` | **BRANCH** | `` | `(ram, 0x74b2dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x74b19c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x74b1a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0xf, 4), (co...` | Direct function call |
| 237 | `0x74b1a5` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74b1a5` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74b1a5` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74b1a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74b1a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x74b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x74b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x74b1a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x74b1ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x74b1af` | **CBRANCH** | `` | `(ram, 0x74b1de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x74b1b5` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 249 | `0x74b1ba` | **CBRANCH** | `` | `(ram, 0x74b354, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x74b1c5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| 251 | `0x74b1c5` | **CBRANCH** | `` | `(ram, 0x74b354, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x74b1cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74d190, 8), (stack, 0x4, 4)` | Direct function call |
| 253 | `0x74b1cc` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74b1cc` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x74b1cc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x74b1cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x74b1cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x74b1cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x74b1cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74b1cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x74b1d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x74b1d8` | **CBRANCH** | `` | `(ram, 0x74b275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x74b1de` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x74b1de` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x74b1de` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x74b1de` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x74b1de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x74b1de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x74b1de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x74b1de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x74b1e4` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100002c4, 4), (register, 0...` | Direct function call |
| 272 | `0x74b1e4` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x74b1e4` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x74b1e4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x74b1e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x74b1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x74b1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x74b1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x74b1e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x74b1e4` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x74b1e9` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 282 | `0x74b1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x74b1e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x74b1ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x74b1f1` | **CBRANCH** | `` | `(ram, 0x74b1fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x74b1f4` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 287 | `0x74b1f4` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x74b1f4` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x74b1f4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x74b1f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x74b1f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x74b1f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x74b1f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x74b1f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x74b1fc` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 296 | `0x74b1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x74b1fc` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x74b1fc` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x74b1fc` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x74b1fc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x74b1fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x74b1fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x74b1fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x74b1fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x74b1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x74b1ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x74b201` | **CBRANCH** | `` | `(ram, 0x74b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x74b204` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 309 | `0x74b204` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x74b204` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x74b204` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x74b204` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x74b204` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x74b204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x74b204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x74b204` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x74b209` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 318 | `0x74b209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x74b209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x74b20f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 321 | `0x74b211` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 322 | `0x74b211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x74b211` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x74b211` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x74b211` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x74b211` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x74b211` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x74b214` | **CBRANCH** | `` | `(ram, 0x74b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x74b217` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (register, 0x0, 4)` | Direct function call |
| 330 | `0x74b217` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x74b217` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x74b217` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x74b217` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x74b217` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x74b217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x74b217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x74b217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x74b21f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x74b221` | **CBRANCH** | `` | `(ram, 0x74b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x74b224` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 341 | `0x74b224` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x74b224` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74b224` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74b224` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x74b224` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x74b224` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x74b224` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x74b224` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x74b22c` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4), (ram, 0xc92480, 4...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x74b22c` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4), (ram, 0xc924a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x74b22c` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x74b22c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x74b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x74b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x74b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x74b22c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x74b22d` | **CALL** | `` | `(ram, 0x804f40, 8), (register, 0x0, 4)` | Direct function call |
| 358 | `0x74b22d` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x74b22d` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x74b22d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x74b22d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x74b22d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x74b22d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x74b22d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x74b22d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x74b23e` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 367 | `0x74b23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 368 | `0x74b23e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x74b242` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 370 | `0x74b242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x74b242` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 372 | `0x74b242` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74b242` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74b242` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74b242` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74b242` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74b242` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x74b242` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x74b242` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x74b242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x74b24d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x74b255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 383 | `0x74b255` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x74b255` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x74b255` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x74b255` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x74b255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x74b255` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x74b255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x74b255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x74b255` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x74b25e` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x74b25e` | **PTRADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x1000038d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x74b263` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x1000035d, 4)` | Direct function call |
| 395 | `0x74b263` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x74b263` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x74b263` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x74b263` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x74b263` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x74b263` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x74b263` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x74b263` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x74b263` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x74b263` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x74b26b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x74b274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x74b274` | **COPY** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4)` | Direct copy/assignment of a value |
| 408 | `0x74b274` | **COPY** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4)` | Direct copy/assignment of a value |
| 409 | `0x74b274` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 410 | `0x74b274` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x74b275` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 412 | `0x74b275` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x74b275` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 414 | `0x74b275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x74b278` | **CBRANCH** | `` | `(ram, 0x74b2d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x74b27b` | **CALL** | `` | `(ram, 0x74ccb0, 8), (register, 0x0, 4)` | Direct function call |
| 417 | `0x74b27b` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x74b27b` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x74b27b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x74b27b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x74b27b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x74b27b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x74b27b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74b27b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x74b280` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 426 | `0x74b280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x74b280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x74b286` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 429 | `0x74b288` | **CBRANCH** | `` | `(ram, 0x74b293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x74b28b` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 431 | `0x74b28b` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x74b28b` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x74b28b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x74b28b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x74b28b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x74b28b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x74b28b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x74b28b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x74b293` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 440 | `0x74b293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 441 | `0x74b293` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x74b293` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x74b293` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x74b293` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x74b293` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x74b293` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x74b293` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x74b293` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x74b293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x74b293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x74b293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x74b293` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x74b293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x74b296` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 455 | `0x74b296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x74b296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x74b299` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 458 | `0x74b299` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x74b29c` | **INT_ADD** | `(unique, 0x10000412, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 460 | `0x74b29c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x74b29f` | **INT_ADD** | `(unique, 0x10000416, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 462 | `0x74b29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x74b29f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x74b2a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 465 | `0x74b2a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x74b2a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 467 | `0x74b2a6` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x74b2a6` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x74b2a6` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x74b2a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x74b2a8` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 472 | `0x74b2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x74b2a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x74b2ab` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 475 | `0x74b2ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x74b2ab` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x74b2ab` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x74b2ab` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x74b2ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x74b2ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x74b2ae` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 482 | `0x74b2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x74b2ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x74b2b1` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 485 | `0x74b2b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 486 | `0x74b2b1` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x74b2b1` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x74b2b1` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x74b2b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x74b2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x74b2b4` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 492 | `0x74b2b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x74b2b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x74b2b7` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 495 | `0x74b2b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 496 | `0x74b2b7` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x74b2b7` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x74b2b7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x74b2b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x74b2b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x74b2ba` | **CBRANCH** | `` | `(ram, 0x74b2d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x74b2bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (register, 0x0, 4)` | Direct function call |
| 503 | `0x74b2bd` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x74b2bd` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x74b2bd` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x74b2bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x74b2bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x74b2bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x74b2bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x74b2bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x74b2c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 512 | `0x74b2c7` | **CBRANCH** | `` | `(ram, 0x74b2d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x74b2ca` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 514 | `0x74b2ca` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x74b2ca` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x74b2ca` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x74b2ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74b2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x74b2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x74b2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x74b2ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x74b2d6` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4), (ram, 0xc92480, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x74b2d6` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4), (ram, 0xc924a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x74b2d6` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x74b2d6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x74b2d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x74b2d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x74b2d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x74b2d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x74b2d7` | **CALL** | `` | `(ram, 0x74ccc0, 8), (register, 0x0, 4)` | Direct function call |
| 531 | `0x74b2d7` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x74b2d7` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x74b2d7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x74b2d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x74b2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x74b2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x74b2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x74b2d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x74b2df` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x74b2df` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x74b2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x74b2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x74b2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x74b2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x74b2e6` | **COPY** | `(ram, 0xc924a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x74b2ec` | **COPY** | `(ram, 0xc92480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x74b2f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x100002c8, 4), (stack, 0x4,...` | Direct function call |
| 548 | `0x74b2f2` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x74b2f2` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x74b2f2` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x74b2f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x74b2f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x74b2f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x74b2f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x74b2f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x74b2f2` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x74b2fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x74b2fc` | **CBRANCH** | `` | `(ram, 0x74b32b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x74b2fe` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x74b2fe` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x74b2fe` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x74b2fe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x74b2fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x74b2fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x74b2fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x74b2fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 567 | `0x74b303` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x74b30b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 569 | `0x74b30b` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x74b30b` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x74b30b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x74b30b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x74b30b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x74b30b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x74b30b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x74b30b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x74b30b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x74b310` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 579 | `0x74b310` | **PTRADD** | `(unique, 0x10000365, 4)` | `(unique, 0x10000399, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x74b319` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x10000365, 4)` | Direct function call |
| 581 | `0x74b319` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x74b319` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x74b319` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x74b319` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x74b319` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x74b319` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x74b319` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x74b319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x74b319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x74b319` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x74b321` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x74b32a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x74b32a` | **COPY** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4)` | Direct copy/assignment of a value |
| 594 | `0x74b32a` | **COPY** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4)` | Direct copy/assignment of a value |
| 595 | `0x74b32a` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 596 | `0x74b32a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x74b330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc924a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 598 | `0x74b332` | **CBRANCH** | `` | `(ram, 0x74b34a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x74b342` | **CALL** | `` | `(ram, 0x808ab0, 8), (unique, 0x100002cc, 4), (ram, 0xc924...` | Direct function call |
| 600 | `0x74b342` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x74b342` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x74b342` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x74b342` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x74b342` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x74b342` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x74b342` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x74b342` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x74b342` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 609 | `0x74b34a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 610 | `0x74b34a` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x74b34a` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x74b34a` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x74b34a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x74b353` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 615 | `0x74b353` | **COPY** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4)` | Direct copy/assignment of a value |
| 616 | `0x74b353` | **COPY** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4)` | Direct copy/assignment of a value |
| 617 | `0x74b353` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 618 | `0x74b353` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x74b35a` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100002d0, 4), (register, 0...` | Direct function call |
| 620 | `0x74b35a` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x74b35a` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x74b35a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x74b35a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x74b35a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x74b35a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x74b35a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x74b35a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x74b35a` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x74b35f` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 630 | `0x74b35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x74b35f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x74b365` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x74b367` | **CBRANCH** | `` | `(ram, 0x74b372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x74b36a` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 635 | `0x74b36a` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x74b36a` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x74b36a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x74b36a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x74b36a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x74b36a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x74b36a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x74b36a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 643 | `0x74b372` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 644 | `0x74b372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x74b372` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x74b372` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x74b372` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x74b372` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x74b372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x74b372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x74b372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x74b372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x74b372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x74b375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 655 | `0x74b377` | **CBRANCH** | `` | `(ram, 0x74b3a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x74b37a` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 657 | `0x74b37a` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x74b37a` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x74b37a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x74b37a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x74b37a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x74b37a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x74b37a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x74b37a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x74b37f` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 666 | `0x74b37f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x74b37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x74b385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 669 | `0x74b387` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 670 | `0x74b387` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 671 | `0x74b387` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x74b387` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x74b387` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x74b387` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x74b387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x74b38a` | **CBRANCH** | `` | `(ram, 0x74b3a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x74b38d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (register, 0x0, 4)` | Direct function call |
| 678 | `0x74b38d` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x74b38d` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x74b38d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x74b38d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x74b38d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x74b38d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x74b38d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x74b38d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x74b395` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 687 | `0x74b397` | **CBRANCH** | `` | `(ram, 0x74b3a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x74b39a` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 689 | `0x74b39a` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x74b39a` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x74b39a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x74b39a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x74b39a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x74b39a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x74b39a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x74b39a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x74b3a2` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4), (ram, 0xc92480, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x74b3a2` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4), (ram, 0xc924a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x74b3a2` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x74b3a2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x74b3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x74b3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x74b3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x74b3a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 705 | `0x74b3a3` | **CALL** | `` | `(ram, 0x804f40, 8), (register, 0x0, 4)` | Direct function call |
| 706 | `0x74b3a3` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x74b3a3` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x74b3a3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x74b3a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x74b3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x74b3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x74b3a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x74b3a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x74b3b4` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 715 | `0x74b3b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 716 | `0x74b3b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x74b3b8` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 718 | `0x74b3b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 719 | `0x74b3b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 720 | `0x74b3b8` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x74b3b8` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x74b3b8` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x74b3b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x74b3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x74b3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x74b3b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x74b3b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x74b3b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x74b3c3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x74b3cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 731 | `0x74b3cb` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x74b3cb` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x74b3cb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x74b3cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x74b3cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x74b3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x74b3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x74b3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x74b3cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x74b3d0` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 741 | `0x74b3d0` | **PTRADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x100003a5, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x74b3d9` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x1000036d, 4)` | Direct function call |
| 743 | `0x74b3d9` | **INDIRECT** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x74b3d9` | **INDIRECT** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x74b3d9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x74b3d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x74b3d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x74b3d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x74b3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x74b3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x74b3d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x74b3d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x74b3e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x74b3ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 755 | `0x74b3ea` | **COPY** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4)` | Direct copy/assignment of a value |
| 756 | `0x74b3ea` | **COPY** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4)` | Direct copy/assignment of a value |
| 757 | `0x74b3ea` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 758 | `0x74b3ea` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x74b3eb` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x80000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x74b3f0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 761 | `0x74b3f0` | **MULTIEQUAL** | `(ram, 0xc92480, 4)` | `(ram, 0xc92480, 4), (ram, 0xc92480, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x74b3f0` | **MULTIEQUAL** | `(ram, 0xc924a8, 4)` | `(ram, 0xc924a8, 4), (ram, 0xc924a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x74b3f0` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x74b3f0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x74b3f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x74b3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x74b3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x74b3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x74b3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 770 | `0x74b3f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |

---

[Next part →](pcode_2.md)