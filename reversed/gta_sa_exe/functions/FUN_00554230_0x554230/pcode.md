_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00554230`

> **Function:** `FUN_00554230` | **Entry:** `0x554230` | **Total ops:** 1146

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
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_01562960` | `0x407000` | — | [method.md](../thunk_FUN_01562960_0x407000/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0071fae0` | `0x71fae0` | — | [method.md](../FUN_0071fae0_0x71fae0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_005534b0` | `0x5534b0` | — | [method.md](../FUN_005534b0_0x5534b0/method.md) | No |
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_00734570` | `0x734570` | — | [method.md](../FUN_00734570_0x734570/method.md) | No |
| `FUN_00553f60` | `0x553f60` | — | [method.md](../FUN_00553f60_0x553f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| float * | float | — |
| uint | uint | — |
| char | char | — |
| int * | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554238` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x554238` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x554238` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x554238` | **CAST** | `(unique, 0x100002da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x554238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x55423d` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x55423d` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x55423d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000244, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x55423d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x554244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x554248` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x554248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x554248` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x554248` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x554248` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x554248` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x554248` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x554248` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x554248` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x554248` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x554248` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x554248` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x554248` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x554248` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x554248` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x554248` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x554248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x55424b` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x55424b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x55424b` | **CAST** | `(unique, 0x100002ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 30 | `0x55424b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x55424e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x554251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x554254` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x554259` | **CBRANCH** | `` | `(ram, 0x55428e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x55425b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x55425b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x55425e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002f2, 4)` | Signed integer less-than (<) |
| 38 | `0x55425e` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x554260` | **CBRANCH** | `` | `(ram, 0x55428e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x554268` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x55426a` | **CBRANCH** | `` | `(ram, 0x554274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x55426c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 43 | `0x55426c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x554272` | **CBRANCH** | `` | `(ram, 0x554286, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x55427a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x55427c` | **CBRANCH** | `` | `(ram, 0x55428e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x55427e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 48 | `0x55427e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x554284` | **CBRANCH** | `` | `(ram, 0x55428e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x554287` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x55428d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x55428d` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 53 | `0x55428d` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 54 | `0x55428d` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 55 | `0x55428d` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 56 | `0x55428d` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 57 | `0x55428d` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 58 | `0x55428d` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 59 | `0x55428d` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 60 | `0x55428d` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 61 | `0x55428d` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 62 | `0x55428d` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 63 | `0x55428d` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 64 | `0x55428d` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x55428e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x554290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x554295` | **CBRANCH** | `` | `(ram, 0x554431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x55429b` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 69 | `0x55429b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x55429b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x55429b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x55429b` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x55429b` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x55429b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x55429b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x55429b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x55429b` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x55429b` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x55429b` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x55429b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55429b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x55429b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55429b` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x55429b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x55429e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5542a0` | **CBRANCH** | `` | `(ram, 0x554476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5542a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x5542aa` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x5542aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5542aa` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x5542aa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5542aa` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5542aa` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5542aa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5542aa` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5542aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5542aa` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5542aa` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5542aa` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5542aa` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5542aa` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5542aa` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5542aa` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5542aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5542ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5542af` | **CBRANCH** | `` | `(ram, 0x554476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5542b9` | **CALL** | `(unique, 0x10000334, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 108 | `0x5542b9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5542b9` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5542b9` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5542b9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5542b9` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5542b9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5542b9` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5542b9` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5542b9` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5542b9` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5542b9` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5542b9` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5542b9` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5542b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5542c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x5542c5` | **CBRANCH** | `` | `(ram, 0x55438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5542d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5542d2` | **CBRANCH** | `` | `(ram, 0x55438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5542d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x5542df` | **CBRANCH** | `` | `(ram, 0x55438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5542e5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x5542ec` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 130 | `0x5542f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5542f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000338, 4)` | Load value from memory address |
| 132 | `0x5542f2` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xb6f1c4, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x5542f2` | **CAST** | `(unique, 0x10000338, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5542fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 135 | `0x5542fc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5542fc` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5542fc` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5542fc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5542fc` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5542fc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5542fc` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5542fc` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5542fc` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5542fc` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5542fc` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5542fc` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5542fc` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x554301` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 149 | `0x554301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x554301` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x55430a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x55430d` | **CBRANCH** | `` | `(ram, 0x554325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x554313` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 154 | `0x554313` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x554313` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x554313` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x554313` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x554313` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x554313` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x554313` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x554313` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x554313` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x554313` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x554313` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x554313` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x554313` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x554318` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4), (const, 0x614, 4)` | Integer addition |
| 168 | `0x554318` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x554318` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x554321` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 171 | `0x554321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x554323` | **CBRANCH** | `` | `(ram, 0x55438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x554325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 174 | `0x554325` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x554325` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x554325` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x554328` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x55432a` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(unique, 0x10000344, 4), (const, 0x22, 4)` | Integer addition |
| 189 | `0x55432a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x55432a` | **CAST** | `(unique, 0x10000344, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 191 | `0x55432a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x55432e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x554332` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x554334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x554338` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x554340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f04a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x554342` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x554344` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x554346` | **CBRANCH** | `` | `(ram, 0x55437a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x554348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x554348` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x55434e` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 203 | `0x55434e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x55434e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x554354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x554354` | **INT_AND** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x554357` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x554359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x554359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 210 | `0x554359` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x554360` | **CBRANCH** | `` | `(ram, 0x55437a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x554362` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x554366` | **CBRANCH** | `` | `(ram, 0x55437a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x554368` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x55436c` | **CBRANCH** | `` | `(ram, 0x55437a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x55436e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ae, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x554372` | **CBRANCH** | `` | `(ram, 0x55437a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x554374` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x554378` | **CBRANCH** | `` | `(ram, 0x55438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x554380` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x554380` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x554380` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 234 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 235 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 236 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 237 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 238 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 239 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 240 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 241 | `0x554382` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 243 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 244 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 245 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 246 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 247 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 248 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 249 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 250 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 251 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 252 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 253 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 254 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 255 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 256 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 257 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 258 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 259 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 260 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 261 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 262 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 263 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 264 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 265 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 266 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 267 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 268 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 269 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 270 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 271 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 272 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 273 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 274 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 275 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 276 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 277 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 278 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 279 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 280 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 281 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 282 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 283 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 284 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 285 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 286 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 287 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 288 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 289 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 290 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 291 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 292 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 293 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 294 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 295 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 296 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 297 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 298 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 299 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 300 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 301 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 302 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 303 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 304 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 305 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 306 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 307 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 308 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 309 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 310 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 311 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 312 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 313 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 314 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 315 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 316 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 317 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 318 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 319 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 320 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 321 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 322 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 323 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 324 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 325 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 326 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 327 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 328 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 329 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 330 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 331 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 332 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 333 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 334 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 335 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 336 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 337 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 338 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 339 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 340 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 341 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 342 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 343 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 344 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 345 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 346 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 347 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 348 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 349 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 350 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 351 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 352 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 353 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 354 | `0x55438b` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 355 | `0x55438b` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 356 | `0x55438b` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 357 | `0x55438b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 358 | `0x55438b` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 359 | `0x55438b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 360 | `0x55438b` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 361 | `0x55438b` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 362 | `0x55438b` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 363 | `0x55438b` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 364 | `0x55438b` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 365 | `0x55438b` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 366 | `0x55438b` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 367 | `0x55438b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 368 | `0x55438c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4), (ram, 0xb745d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x55438c` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4), (ram, 0xc7c724, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x55438c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x55438f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x554391` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x554397` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000350, 4)` | Load value from memory address |
| 386 | `0x554397` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 387 | `0x554397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 388 | `0x554397` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x554397` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x55439a` | **CBRANCH** | `` | `(ram, 0x5543ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x5543a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c724, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x5543a3` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5543a5` | **INT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x10000354, 4), (const, 0x22, 4)` | Integer addition |
| 394 | `0x5543a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x5543a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 396 | `0x5543a5` | **CAST** | `(unique, 0x10000354, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 397 | `0x5543a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x5543aa` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x5543ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407000, 8)` | Direct function call |
| 400 | `0x5543ae` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5543ae` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5543ae` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5543ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5543ae` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5543ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5543ae` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5543ae` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5543ae` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5543ae` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5543ae` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5543ae` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5543ae` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x5543b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 414 | `0x5543b5` | **CBRANCH** | `` | `(ram, 0x5543c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5543b7` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(unique, 0x1000035c, 4), (const, 0x36, 4)` | Integer addition |
| 416 | `0x5543b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x5543b7` | **CAST** | `(unique, 0x1000035c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 418 | `0x5543b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5543ba` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 420 | `0x5543bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x5543be` | **CBRANCH** | `` | `(ram, 0x55441c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x5543c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 423 | `0x5543c2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5543c2` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5543c2` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5543c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5543c2` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5543c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5543c2` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5543c2` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5543c2` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5543c2` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5543c2` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5543c2` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5543c2` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x5543c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x5543c9` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x5543cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fae0, 8)` | Direct function call |
| 439 | `0x5543cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5543cd` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5543cd` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5543cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5543cd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5543cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5543cd` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5543cd` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5543cd` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5543cd` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5543cd` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5543cd` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5543cd` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x5543d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x5543d4` | **CBRANCH** | `` | `(ram, 0x554380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x5543d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x5543d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x5543d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 457 | `0x5543d9` | **INT_AND** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 458 | `0x5543dc` | **CBRANCH** | `` | `(ram, 0x554425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x5543de` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 460 | `0x5543e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 461 | `0x5543e3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5543e3` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5543e3` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5543e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5543e3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5543e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5543e3` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5543e3` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5543e3` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5543e3` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5543e3` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5543e3` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5543e3` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5543e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x5543e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x5543e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x5543e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x5543eb` | **CBRANCH** | `` | `(ram, 0x5543f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x5543ed` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 480 | `0x5543ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x5543f0` | **BRANCH** | `` | `(ram, 0x5543f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 482 | `0x5543f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x5543f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x5543fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x554400` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 486 | `0x554400` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x554400` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x554400` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x554400` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x554400` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x554400` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x554400` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x554400` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x554400` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x554400` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x554400` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x554400` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x554400` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x554400` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xb76870, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x55440a` | **CALL** | `(unique, 0x10000368, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 501 | `0x55440a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x55440a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x55440a` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x55440a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x55440a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x55440a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x55440a` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x55440a` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x55440a` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x55440a` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x55440a` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x55440a` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x55440a` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x55440a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000368, 10)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x554410` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 516 | `0x554414` | **CALL** | `` | `(ram, 0x5534b0, 8), (stack, 0x4, 4), (unique, 0xa900, 4)` | Direct function call |
| 517 | `0x554414` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x554414` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x554414` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x554414` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x554414` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x554414` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x554414` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x554414` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x554414` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x554414` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x554414` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x554414` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x554414` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x55441c` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 531 | `0x55441c` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 532 | `0x55441c` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 533 | `0x55441c` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 534 | `0x55441c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 535 | `0x55441c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 536 | `0x55441c` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 537 | `0x55441c` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 538 | `0x55441c` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 539 | `0x55441c` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 540 | `0x55441c` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 541 | `0x55441c` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 542 | `0x55441c` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 544 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 545 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 546 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 551 | `0x55441e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 554 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 555 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 556 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 557 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 558 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 559 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 560 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 561 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 562 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 563 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 564 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 565 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 566 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 567 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 568 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 569 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 570 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 571 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 572 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 573 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 574 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 575 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 576 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 577 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 578 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 579 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 580 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 581 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 582 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 583 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 584 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 585 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 586 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 587 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 588 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 589 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 590 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 591 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 592 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 593 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 594 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 595 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 596 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 597 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 598 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 599 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 600 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 601 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 602 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 603 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 604 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 605 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 606 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 607 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 608 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 609 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 610 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 611 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 612 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 613 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 614 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 615 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 616 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 617 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 618 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 619 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 620 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 621 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 622 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 623 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 624 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 625 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 626 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 627 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 628 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 629 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 630 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 631 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 632 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 633 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 634 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 635 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 636 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 637 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 638 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 639 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 640 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 641 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 642 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 643 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 644 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 645 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 646 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 647 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 648 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 649 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 650 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 651 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 652 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 653 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 654 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 655 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 656 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 657 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 658 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 659 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 660 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 661 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 662 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 663 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 664 | `0x554424` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 665 | `0x554424` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 666 | `0x554424` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 667 | `0x554424` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 668 | `0x554424` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 669 | `0x554424` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 670 | `0x554424` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 671 | `0x554424` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 672 | `0x554424` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 673 | `0x554424` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 674 | `0x554424` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 675 | `0x554424` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 676 | `0x554424` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 677 | `0x554424` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 678 | `0x554425` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 679 | `0x554425` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 680 | `0x554425` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 681 | `0x554425` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 682 | `0x554425` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 683 | `0x554425` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 684 | `0x554425` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 685 | `0x554425` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 686 | `0x554425` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 687 | `0x554425` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 688 | `0x554425` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 689 | `0x554425` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 690 | `0x554425` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x554427` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 692 | `0x554427` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x554430` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 694 | `0x554430` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 695 | `0x554430` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 696 | `0x554430` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 697 | `0x554430` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 698 | `0x554430` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 699 | `0x554430` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 700 | `0x554430` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 701 | `0x554430` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 702 | `0x554430` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 703 | `0x554430` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 704 | `0x554430` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 705 | `0x554430` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 706 | `0x554430` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 707 | `0x554430` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 708 | `0x554430` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 709 | `0x554430` | **COPY** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1)` | Direct copy/assignment of a value |
| 710 | `0x554430` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 711 | `0x554430` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 712 | `0x554430` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 713 | `0x554430` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 714 | `0x554430` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 715 | `0x554430` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 716 | `0x554430` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 717 | `0x554430` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 718 | `0x554430` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 719 | `0x554430` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 720 | `0x554430` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 721 | `0x554431` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 722 | `0x554431` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x554431` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 724 | `0x554431` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x554431` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x554431` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x554431` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x554431` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x554431` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x554431` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x554431` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x554431` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x554431` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x554431` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x554431` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x554431` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x554431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x554434` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x554436` | **CBRANCH** | `` | `(ram, 0x5544d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x55443c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 741 | `0x554440` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 742 | `0x554440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x554440` | **CALLIND** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 744 | `0x554440` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x554440` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x554440` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x554440` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x554440` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x554440` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x554440` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x554440` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x554440` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x554440` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x554440` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x554440` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x554440` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x554440` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| 758 | `0x554440` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x554443` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 760 | `0x554443` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000318, 4)` | Load value from memory address |
| 761 | `0x554443` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 762 | `0x554443` | **CAST** | `(unique, 0x10000318, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x554449` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 764 | `0x554449` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 765 | `0x55444e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x554452` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 767 | `0x554452` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x554452` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x554452` | **INDIRECT** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x554452` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x554452` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x554452` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x554452` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x554452` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x554452` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x554452` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x554452` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x554452` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x554452` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x55445a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 781 | `0x55445c` | **CBRANCH** | `` | `(ram, 0x5544b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x55445e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 783 | `0x554461` | **CBRANCH** | `` | `(ram, 0x5544a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x554463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 785 | `0x554463` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x554463` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000248, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x55446a` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 788 | `0x55446a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x55446a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x55446d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 791 | `0x55446f` | **CBRANCH** | `` | `(ram, 0x5544a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x554471` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x554476` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x10000372, 4), (const, 0x2f, 4)` | Integer addition |
| 794 | `0x554476` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x554476` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb6f04a, 1)` | `(ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1), (ram, 0xb6f04a, 1...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4), (ram, 0xb745d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x554476` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x554476` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4), (ram, 0xc7c724, 4...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x554476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x554476` | **CAST** | `(unique, 0x10000372, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 810 | `0x554476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x55447f` | **INT_ZEXT** | `(unique, 0x1000012a, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |

---

[Next part →](pcode_2.md)