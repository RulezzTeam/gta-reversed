_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00607e30`

> **Function:** `FUN_00607e30` | **Entry:** `0x607e30` | **Total ops:** 798

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00603720` | `0x603720` | — | [method.md](../FUN_00603720_0x603720/method.md) | No |
| `FUN_00606580` | `0x606580` | — | [method.md](../FUN_00606580_0x606580/method.md) | No |
| `FUN_00606890` | `0x606890` | — | [method.md](../FUN_00606890_0x606890/method.md) | No |
| `FUN_00607d80` | `0x607d80` | — | [method.md](../FUN_00607d80_0x607d80/method.md) | No |
| `FUN_006060a0` | `0x6060a0` | — | [method.md](../FUN_006060a0_0x6060a0/method.md) | No |
| `FUN_00603e70` | `0x603e70` | — | [method.md](../FUN_00603e70_0x603e70/method.md) | No |
| `FUN_006008a0` | `0x6008a0` | — | [method.md](../FUN_006008a0_0x6008a0/method.md) | No |
| `FUN_005f1cb0` | `0x5f1cb0` | — | [method.md](../FUN_005f1cb0_0x5f1cb0/method.md) | No |
| `FUN_004b0cb0` | `0x4b0cb0` | — | [method.md](../FUN_004b0cb0_0x4b0cb0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0d00` | `0x4b0d00` | — | [method.md](../FUN_004b0d00_0x4b0d00/method.md) | No |
| `FUN_004b8ca0` | `0x4b8ca0` | — | [method.md](../FUN_004b8ca0_0x4b8ca0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004abfc0` | `0x4abfc0` | — | [method.md](../FUN_004abfc0_0x4abfc0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_004ac010` | `0x4ac010` | — | [method.md](../FUN_004ac010_0x4ac010/method.md) | No |
| `FUN_00603bf0` | `0x603bf0` | — | [method.md](../FUN_00603bf0_0x603bf0/method.md) | No |
| `FUN_006817d0` | `0x6817d0` | — | [method.md](../FUN_006817d0_0x6817d0/method.md) | No |
| `FUN_004b2190` | `0x4b2190` | — | [method.md](../FUN_004b2190_0x4b2190/method.md) | No |
| `FUN_004b2210` | `0x4b2210` | — | [method.md](../FUN_004b2210_0x4b2210/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_004aeac0` | `0x4aeac0` | — | [method.md](../FUN_004aeac0_0x4aeac0/method.md) | No |
| `FUN_004aeb90` | `0x4aeb90` | — | [method.md](../FUN_004aeb90_0x4aeb90/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004ab5e0` | `0x4ab5e0` | — | [method.md](../FUN_004ab5e0_0x4ab5e0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * *[3] | undefined * *[3 | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607e36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x607e38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83eb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x607e3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x607e3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x607e50` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x607e53` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x607e53` | **CBRANCH** | `` | `(ram, 0x608241, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x607e63` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 8 | `0x607e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x607e63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x607e6b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x607e76` | **CALL** | `` | `(ram, 0x603720, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| 12 | `0x607e76` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x607e76` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x607e76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x607e76` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x607e76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000309, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x607e76` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x607e76` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x607e76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x607e76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x607e76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x607e76` | **COPY** | `(unique, 0x10000309, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x607e7b` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 24 | `0x607e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x607e7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x607e8a` | **CALL** | `` | `(ram, 0x606580, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 27 | `0x607e8a` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x607e8a` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x607e8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x607e8a` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x607e8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x607e8a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x607e8a` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x607e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x607e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x607e8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x607e93` | **CALL** | `` | `(ram, 0x606890, 8), (stack, 0x4, 4)` | Direct function call |
| 38 | `0x607e93` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x607e93` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x607e93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x607e93` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x607e93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x607e93` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x607e93` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x607e93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x607e93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x607e93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x607e9a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 49 | `0x607ea8` | **CALL** | `` | `(ram, 0x607d80, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| 50 | `0x607ea8` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x607ea8` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x607ea8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x607ea8` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x607ea8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x607ea8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x607ea8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x607ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x607ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x607ea8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x607eb1` | **CALL** | `` | `(ram, 0x6060a0, 8), (stack, 0x4, 4)` | Direct function call |
| 61 | `0x607eb1` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x607eb1` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x607eb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x607eb1` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x607eb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x607eb1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x607eb1` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x607eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x607eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x607eb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x607ebd` | **CALL** | `` | `(ram, 0x603e70, 8), (stack, 0x4, 4)` | Direct function call |
| 72 | `0x607ebd` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x607ebd` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x607ebd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x607ebd` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x607ebd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x607ebd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x607ebd` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x607ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x607ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x607ebd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x607ec9` | **CALL** | `` | `(ram, 0x6008a0, 8), (stack, 0x4, 4)` | Direct function call |
| 83 | `0x607ec9` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x607ec9` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x607ec9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x607ec9` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x607ec9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x607ec9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x607ec9` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x607ec9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x607ec9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x607ec9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x607ece` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 94 | `0x607ece` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x607ece` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x607ece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x607ece` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x607ed5` | **CBRANCH** | `` | `(ram, 0x607f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x607ed7` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 100 | `0x607ed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x607ed7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x607edd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000147, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x607edd` | **INT_AND** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x607ee0` | **CBRANCH** | `` | `(ram, 0x607eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x607ee3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f1cb0, 8), (stack, 0x4, 4)` | Direct function call |
| 106 | `0x607ee3` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x607ee3` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x607ee3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x607ee3` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x607ee3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x607ee3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x607ee3` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x607ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x607ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x607ee3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x607eeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x607eed` | **CBRANCH** | `` | `(ram, 0x607f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x607eef` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x607eef` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x607eef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x607eef` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x607eef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x607eef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x607eef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x607eef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x607eef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x607eef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x607ef3` | **CALL** | `` | `(ram, 0x4b0cb0, 8)` | Direct function call |
| 129 | `0x607ef3` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x607ef3` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x607ef3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x607ef3` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x607ef3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x607ef3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x607ef3` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x607ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x607ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x607ef3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x607efa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x607f02` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x607f0d` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 142 | `0x607f0d` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x607f0d` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x607f0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x607f0d` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x607f0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x607f0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x607f0d` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x607f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x607f0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x607f0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x607f16` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x607f1e` | **CALL** | `` | `(ram, 0x4b0d00, 8)` | Direct function call |
| 154 | `0x607f1e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x607f1e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x607f1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x607f1e` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x607f1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x607f1e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x607f1e` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x607f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x607f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x607f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x607f23` | **BRANCH** | `` | `(ram, 0x607f5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x607f25` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 166 | `0x607f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x607f25` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x607f25` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x607f25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x607f25` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x607f25` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x607f25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x607f25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x607f25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x607f25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x607f25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x607f25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x607f2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x607f2b` | **INT_AND** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x607f2e` | **CBRANCH** | `` | `(ram, 0x607f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x607f33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| 182 | `0x607f33` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x607f33` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x607f33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x607f33` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x607f33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x607f33` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x607f33` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x607f33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x607f33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x607f33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x607f38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x607f3a` | **CBRANCH** | `` | `(ram, 0x607f50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x607f3f` | **CALL** | `(unique, 0x10000321, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| 195 | `0x607f3f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x607f3f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x607f3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x607f3f` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x607f3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x607f3f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x607f3f` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x607f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x607f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x607f3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x607f3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x607f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x607f48` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x607f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x607f48` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 210 | `0x607f48` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x607f48` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x607f48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x607f48` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x607f48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x607f48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x607f48` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x607f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x607f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x607f48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x607f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x607f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x607f4e` | **CBRANCH** | `` | `(ram, 0x607f5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x607f50` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 224 | `0x607f50` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x607f50` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 226 | `0x607f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 227 | `0x607f50` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x607f50` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x607f50` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x607f50` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x607f50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x607f50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x607f50` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x607f50` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x607f50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x607f50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x607f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x607f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x607f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x607f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x607f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x607f50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x607f5a` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x4, 4), (const, 0x730, 4)` | Integer addition |
| 244 | `0x607f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x607f5a` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x607f5a` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x607f5a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x607f5a` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x607f5a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x607f5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x607f5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x607f5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x607f5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x607f5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x607f5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x607f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x607f62` | **CBRANCH** | `` | `(ram, 0x607ff0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x607f6c` | **CALL** | `` | `(ram, 0x4abfc0, 8)` | Direct function call |
| 259 | `0x607f6c` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x607f6c` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x607f6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x607f6c` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x607f6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x607f6c` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x607f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x607f6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x607f6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x607f71` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x86ccc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x607f7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x607f83` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 271 | `0x607f83` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x607f83` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x607f83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x607f83` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x607f83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x607f83` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x607f83` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x607f83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x607f83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x607f83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x607f88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x607f8a` | **CBRANCH** | `` | `(ram, 0x607fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x607f8f` | **CALL** | `(unique, 0x10000331, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 284 | `0x607f8f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x607f8f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x607f8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x607f8f` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x607f8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x607f8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x607f8f` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x607f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x607f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x607f8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x607f8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x607f94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x607f96` | **CBRANCH** | `` | `(ram, 0x607fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x607f98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 298 | `0x607f9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x607fa4` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 300 | `0x607fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x607fa4` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 302 | `0x607fa4` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x607fa4` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x607fa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x607fa4` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x607fa4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x607fa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x607fa4` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x607fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x607fa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x607fa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x607fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x607fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 314 | `0x607fa9` | **CBRANCH** | `` | `(ram, 0x607fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x607fab` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x730, 4)` | Integer addition |
| 316 | `0x607fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x607fab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x607fb1` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 319 | `0x607fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x607fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x607fbe` | **CALL** | `` | `(ram, 0x73a530, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 322 | `0x607fbe` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x607fbe` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x607fbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x607fbe` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x607fbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x607fbe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x607fbe` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x607fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x607fbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x607fbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x607fc6` | **BRANCH** | `` | `(ram, 0x607fd7, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x607fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x607fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x607fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x607fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x607fc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x607fca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x607fd2` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 345 | `0x607fd2` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x607fd2` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x607fd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x607fd2` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x607fd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x607fd2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x607fd2` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x607fd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x607fd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x607fd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x607fd7` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x607fd7` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x607fd7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x607fd7` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x607fd7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x607fd7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x607fd7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x607fd7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x607fdb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x607fe3` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x86ccc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x607feb` | **CALL** | `` | `(ram, 0x4ac010, 8)` | Direct function call |
| 366 | `0x607feb` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x607feb` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x607feb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x607feb` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x607feb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x607feb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x607feb` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x607feb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x607feb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x607feb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x607ff0` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x607ff0` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x607ff0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x607ff0` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x607ff0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x607ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x607ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x607ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x607ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x607ff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x607ffa` | **CALL** | `` | `(ram, 0x603bf0, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| 387 | `0x607ffa` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x607ffa` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x607ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x607ffa` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x607ffa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x607ffa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x607ffa` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x607ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x607ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x607ffa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x608011` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x4, 4), (const, 0x3e8, 4)` | Direct function call |
| 398 | `0x608011` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x608011` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x608011` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x608011` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x608011` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x608011` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x608011` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x608011` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x608011` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x608011` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x608016` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x608018` | **CBRANCH** | `` | `(ram, 0x608050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x608023` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x3, 4), (const, 0x3e8, 4)` | Direct function call |
| 411 | `0x608023` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x608023` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x608023` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x608023` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x608023` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x608023` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x608023` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x608023` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x608023` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x608023` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x608028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x60802a` | **CBRANCH** | `` | `(ram, 0x608050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x608035` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x1, 4), (const, 0x3e8, 4)` | Direct function call |
| 424 | `0x608035` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x608035` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x608035` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x608035` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x608035` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x608035` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x608035` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x608035` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x608035` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x608035` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x60803a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x60803c` | **CBRANCH** | `` | `(ram, 0x608050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x608047` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6817d0, 8), (const, 0x2, 4), (const, 0x3e8, 4)` | Direct function call |
| 437 | `0x608047` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x608047` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x608047` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x608047` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x608047` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x608047` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x608047` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x608047` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x608047` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x608047` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x60804c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0x60804e` | **CBRANCH** | `` | `(ram, 0x6080af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x608050` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 450 | `0x608050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x608050` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x608050` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x608050` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x608050` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x608050` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x608050` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x608050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x608050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x608050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x608050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x608050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x608050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x608053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x608055` | **CBRANCH** | `` | `(ram, 0x6080af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x608057` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 466 | `0x608057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x608057` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x60805d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x60805f` | **CBRANCH** | `` | `(ram, 0x6080af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x608061` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 471 | `0x608061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x608061` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x608067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x608069` | **CBRANCH** | `` | `(ram, 0x6080af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x60806b` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 476 | `0x60806b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x60806b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x60806e` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 479 | `0x60806e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x60806e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 481 | `0x60806e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x608071` | **CBRANCH** | `` | `(ram, 0x6080af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x608078` | **CALL** | `` | `(ram, 0x4b2190, 8), (unique, 0x17200, 4)` | Direct function call |
| 484 | `0x608078` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x608078` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x608078` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x608078` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x608078` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x608078` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x608078` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x608078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x608078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x608078` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x608085` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x60808d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x608098` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 497 | `0x608098` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x608098` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x608098` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x608098` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x608098` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x608098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x608098` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x608098` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x608098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x608098` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x6080a4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x6080a8` | **CALL** | `` | `(ram, 0x4b2210, 8)` | Direct function call |
| 509 | `0x6080a8` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6080a8` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6080a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6080a8` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6080a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6080a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6080a8` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6080a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6080a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6080a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x6080ad` | **BRANCH** | `` | `(ram, 0x6080b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 520 | `0x6080b2` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 521 | `0x6080b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 522 | `0x6080b2` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6080b2` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6080b2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6080b2` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6080b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6080b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6080b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6080b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6080b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6080b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6080b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x6080b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 534 | `0x6080ba` | **CBRANCH** | `` | `(ram, 0x608114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x6080bc` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 536 | `0x6080bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x6080bc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 538 | `0x6080bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6080c0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd674, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 540 | `0x6080c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 541 | `0x6080c9` | **CBRANCH** | `` | `(ram, 0x6080d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x6080cb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 543 | `0x6080d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x6080d4` | **CBRANCH** | `` | `(ram, 0x608114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x6080da` | **CALL** | `` | `(ram, 0x4abfc0, 8)` | Direct function call |
| 546 | `0x6080da` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6080da` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6080da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6080da` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6080da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6080da` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6080da` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6080da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6080da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6080da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x6080df` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x86cd00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x6080ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x6080f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x608102` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 560 | `0x608102` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x608102` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x608102` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x608102` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x608102` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x608102` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x608102` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x608102` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x608102` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x608102` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x60810b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x60810f` | **CALL** | `` | `(ram, 0x4ac010, 8)` | Direct function call |
| 572 | `0x60810f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x60810f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x60810f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x60810f` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x60810f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x60810f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x60810f` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x60810f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x60810f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x60810f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x608114` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 583 | `0x608114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x608114` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x608114` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x608114` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x608114` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x608114` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x608114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x608114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x608114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x608114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x608114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x608114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x60811a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000238, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 596 | `0x60811a` | **INT_AND** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 597 | `0x60811d` | **CBRANCH** | `` | `(ram, 0x6081a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x608123` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 599 | `0x608123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 600 | `0x608123` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x608129` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x60812b` | **CBRANCH** | `` | `(ram, 0x6081a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x60812d` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 604 | `0x60812d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 605 | `0x60812d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 606 | `0x60812d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x608134` | **CBRANCH** | `` | `(ram, 0x6081a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x608138` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 609 | `0x608138` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x608138` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x608138` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x608138` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x608138` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x608138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x608138` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x608138` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x608138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x608138` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x60813d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x60813f` | **CBRANCH** | `` | `(ram, 0x6081a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x608141` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 622 | `0x608141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x608141` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x608148` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 625 | `0x608148` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x608148` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x608148` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x608148` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x608148` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x608148` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x608148` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x608148` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x608148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x608148` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x60814d` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(register, 0x0, 4), (const, 0x584, 4)` | Integer addition |
| 636 | `0x60814d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 637 | `0x60814d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x608156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 639 | `0x608158` | **CBRANCH** | `` | `(ram, 0x6081a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x60815a` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x60815e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 642 | `0x60815e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60815e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x60815e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60815e` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60815e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60815e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60815e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x60815e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x60815e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60815e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60815e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x60816b` | **CALL** | `` | `(ram, 0x4aeac0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 654 | `0x60816b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60816b` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60816b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60816b` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60816b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60816b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60816b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60816b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60816b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x608178` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 664 | `0x608180` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x60818b` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x608192` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 667 | `0x608192` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x608192` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x608192` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x608192` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x608192` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x608192` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x608192` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x608192` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x608192` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x608192` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x60819b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x60819f` | **CALL** | `` | `(ram, 0x4aeb90, 8)` | Direct function call |
| 679 | `0x60819f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x60819f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x60819f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60819f` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x60819f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x60819f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x60819f` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x60819f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x60819f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x60819f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x6081a4` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 690 | `0x6081a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 691 | `0x6081a4` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6081a4` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6081a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6081a4` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (ram, 0xc0b038, 4), (ram, 0xc0b038, 4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6081a4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6081a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6081a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6081a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6081a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6081a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6081a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x6081aa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 703 | `0x6081aa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 704 | `0x6081b2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 705 | `0x6081b5` | **CBRANCH** | `` | `(ram, 0x60823e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x6081bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 707 | `0x6081bd` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6081bd` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6081bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6081bd` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6081bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6081bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6081bd` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6081bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6081bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6081bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x6081c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 718 | `0x6081c4` | **CBRANCH** | `` | `(ram, 0x60823e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x6081d1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc0b038, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 720 | `0x6081d1` | **CBRANCH** | `` | `(ram, 0x60823e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x6081e5` | **CALL** | `` | `(ram, 0x4ad830, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 722 | `0x6081e5` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6081e5` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6081e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6081e5` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6081e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6081e5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6081e5` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6081e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6081e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6081e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x6081f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 733 | `0x6081f8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x608203` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ab5e0, 8), (unique, 0x7600, 4)` | Direct function call |
| 735 | `0x608203` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x608203` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x608203` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x608203` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x608203` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x608203` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x608203` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x608203` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x608203` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x608203` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x608208` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 746 | `0x60820a` | **CBRANCH** | `` | `(ram, 0x608231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x608217` | **CALL** | `` | `(ram, 0x73a530, 8), (stack, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| 748 | `0x608217` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x608217` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x608217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x608217` | **INDIRECT** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x608217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x608217` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x608217` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x608217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x608217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x608217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 758 | `0x608225` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 759 | `0x608231` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x608231` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x608231` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x608231` | **MULTIEQUAL** | `(ram, 0xc0b038, 4)` | `(ram, 0xc0b038, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x608231` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x608231` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x608231` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x608231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x608231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x608235` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x608239` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 770 | `0x608239` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)