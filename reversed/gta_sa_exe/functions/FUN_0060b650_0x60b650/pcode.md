_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060b650`

> **Function:** `FUN_0060b650` | **Entry:** `0x60b650` | **Total ops:** 946

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005631c0` | `0x5631c0` | — | [method.md](../FUN_005631c0_0x5631c0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00600c60` | `0x600c60` | — | [method.md](../FUN_00600c60_0x600c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004b0700` | `0x4b0700` | — | [method.md](../FUN_004b0700_0x4b0700/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b07b0` | `0x4b07b0` | — | [method.md](../FUN_004b07b0_0x4b07b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60b656` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60b658` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ec9b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60b65d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60b65d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x60b66f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x60b671` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x60b676` | **CBRANCH** | `` | `(ram, 0x60ba3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x60b67c` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x718, 4)` | Integer addition |
| 8 | `0x60b67c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x60b67c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x60b67c` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x60b67c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x60b683` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x60b686` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 14 | `0x60b686` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x7a00, 4), (unique, 0x100003dc, 4)` | Integer addition |
| 15 | `0x60b686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x60b686` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x60b686` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x60b694` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 19 | `0x60b694` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60b694` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60b694` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60b694` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60b694` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60b694` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x60b694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x60b694` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x60b694` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x60b694` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x60b694` | **COPY** | `(unique, 0x100003d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x60b69b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 36 | `0x60b69b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60b69b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60b69b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60b69b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x60b69b` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x60b69b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x60b69b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x60b69b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60b69b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60b69b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x60b6a0` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x60b6a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x60b6a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x60b6a3` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003e8, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x60b6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x60b6a3` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 57 | `0x60b6a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x60b6a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x60b6af` | **CBRANCH** | `` | `(ram, 0x60b6b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x60b6b1` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x60b6b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x60b6b4` | **BRANCH** | `` | `(ram, 0x60b6b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x60b6b6` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x60b6b6` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 65 | `0x60b6b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x60b6b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x60b6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x60b6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x60b6c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x60b6c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x60b6c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x60b6d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x60b6d8` | **CBRANCH** | `` | `(ram, 0x60b70d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x60b6da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x60b6df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x60b6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x60b6ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x60b6ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x60b6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x60b6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x60b703` | **CALL** | `` | `(ram, 0x514970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 82 | `0x60b703` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x60b703` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x60b703` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x60b703` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x60b703` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x60b703` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60b703` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60b703` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60b703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60b703` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x60b708` | **BRANCH** | `` | `(ram, 0x60b7ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x60b70d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 103 | `0x60b714` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 104 | `0x60b71a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x60b71a` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x60b720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fc, 4)` | Load value from memory address |
| 107 | `0x60b720` | **CAST** | `(unique, 0x100003fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x60b726` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x60b726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000400, 4)` | Load value from memory address |
| 110 | `0x60b726` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x60b726` | **CAST** | `(unique, 0x10000400, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x60b729` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x60b729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000404, 4)` | Load value from memory address |
| 114 | `0x60b729` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x60b729` | **CAST** | `(unique, 0x10000404, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x60b730` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x60b730` | **INT_MULT** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 118 | `0x60b730` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4), (unique, 0x10000383, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x60b73e` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x60b742` | **LOAD** | `(unique, 0x10000408, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x60b742` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x60b748` | **LOAD** | `(unique, 0x1000040c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x60b748` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x60b748` | **INT_MULT** | `(unique, 0x1000038b, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 125 | `0x60b748` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4), (unique, 0x1000038b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 126 | `0x60b748` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x60b74b` | **FLOAT_SUB** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x60b74f` | **LOAD** | `(unique, 0x10000410, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x60b74f` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x60b74f` | **INT_MULT** | `(unique, 0x10000393, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 131 | `0x60b74f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000393, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 132 | `0x60b74f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x60b75a` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x60b76a` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bc, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x60b770` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x60b772` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100001b0, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x60b776` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x100001a0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x60b77a` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000188, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 139 | `0x60b780` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 140 | `0x60b78b` | **CBRANCH** | `` | `(ram, 0x60b7c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x60b791` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f4, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x60b797` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f4, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x60b79b` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x100000f4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x60b7a3` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011c, 4)` | Floating-point subtraction |
| | | | | | |
| 145 | `0x60b7af` | **FLOAT_SUB** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (unique, 0x10000114, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x60b7bb` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (unique, 0x1000010c, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x60b7c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x60b7c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x60b7c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x60b7c7` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x60b7cf` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x60b7d7` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x60b7e3` | **FLOAT_ADD** | `(unique, 0x100001ec, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100001d8, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x60b7e9` | **FLOAT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x100001fc, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x60b7f7` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000220, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x60b7ff` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x60b7ff` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x60b7ff` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x60b7ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000210, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x60b7ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x60b80f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x60b814` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x60b819` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x60b81e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x60b823` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x60b831` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x60b838` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 179 | `0x60b838` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x60b838` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60b838` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x60b838` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100003cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x60b838` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x60b838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x60b838` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x60b838` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x60b838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x60b838` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60b838` | **COPY** | `(unique, 0x100003b8, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 199 | `0x60b838` | **COPY** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x60b840` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x60b842` | **CBRANCH** | `` | `(ram, 0x60b859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x60b842` | **COPY** | `(unique, 0x100003bc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x60b848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x60b84c` | **CBRANCH** | `` | `(ram, 0x60b859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x60b84c` | **COPY** | `(unique, 0x100003c0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x60b84e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 207 | `0x60b84e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60b84e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x60b84e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x60b84e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x60b84e` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x60b84e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x60b84e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60b84e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60b84e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60b84e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x60b853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x60b855` | **CBRANCH** | `` | `(ram, 0x60b859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 228 | `0x60b855` | **COPY** | `(unique, 0x100003c4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x60b857` | **COPY** | `(unique, 0x100003c8, 4)` | `(unique, 0x100003b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x60b859` | **CALL** | `` | `(ram, 0x5631c0, 8)` | Direct function call |
| 231 | `0x60b859` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100003bc, 4), (unique, 0x100003c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x60b859` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x60b859` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x60b859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x60b859` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x60b859` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x60b859` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x60b859` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x60b859` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x60b859` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x60b859` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x60b859` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x60b859` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x60b85e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x60b860` | **CBRANCH** | `` | `(ram, 0x60ba3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x60b866` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(unique, 0x10000414, 4), (const, 0x79c, 4)` | Integer addition |
| 273 | `0x60b866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x60b866` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 275 | `0x60b866` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x60b86c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x60b86e` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x1000041c, 4), (const, 0x79c, 4)` | Integer addition |
| 278 | `0x60b86e` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 279 | `0x60b86e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x60b874` | **CBRANCH** | `` | `(ram, 0x60b88a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x60b876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x60b878` | **CBRANCH** | `` | `(ram, 0x60b880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x60b87b` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 284 | `0x60b87b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x60b87b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x60b87b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x60b87b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x60b87b` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x60b87b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x60b87b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x60b87b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x60b87b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x60b87b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x60b880` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x60b880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x60b883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 323 | `0x60b883` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x60b883` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x60b883` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x60b883` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x60b883` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x60b883` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x60b885` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 330 | `0x60b885` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x60b885` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x60b885` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x60b885` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x60b885` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x60b885` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x60b885` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x60b885` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x60b885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x60b885` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x60b88a` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (const, 0x718, 4)` | Integer addition |
| 350 | `0x60b88a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x60b88a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 352 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x60b88a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x60b88a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x60b88a` | **CAST** | `(unique, 0x10000424, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 372 | `0x60b88a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x60b897` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x60b89a` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 375 | `0x60b8a0` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x1000042c, 4), (const, 0x7a0, 4)` | Integer addition |
| 376 | `0x60b8a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 377 | `0x60b8a0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x60b8a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x60b8a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x60b8a0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x60b8a0` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x60b8a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x60b8a0` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 384 | `0x60b8a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x60b8a6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 386 | `0x60b8a6` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000434, 4)` | Integer addition |
| 387 | `0x60b8a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 388 | `0x60b8a6` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 389 | `0x60b8a6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x60b8b0` | **CALL** | `(unique, 0x1000043c, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 391 | `0x60b8b0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x60b8b0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x60b8b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x60b8b0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x60b8b0` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x60b8b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60b8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x60b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x60b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x60b8b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x60b8b0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x60b8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 412 | `0x60b8ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x60b8bc` | **CBRANCH** | `` | `(ram, 0x60ba5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x60b8c2` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (const, 0x718, 4)` | Integer addition |
| 415 | `0x60b8c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x60b8c2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 417 | `0x60b8c2` | **CAST** | `(unique, 0x10000440, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 418 | `0x60b8c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x60b8c9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 420 | `0x60b8cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 421 | `0x60b8cc` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000448, 4)` | Integer addition |
| 422 | `0x60b8cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 423 | `0x60b8cc` | **CAST** | `(unique, 0x10000448, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 424 | `0x60b8cc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x60b8dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 426 | `0x60b8dc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x60b8dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x60b8dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x60b8dc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x60b8dc` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x60b8dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x60b8dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x60b8dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x60b8dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x60b8dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x60b8e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 446 | `0x60b8e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60b8e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x60b8e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x60b8e3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x60b8e3` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x60b8e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x60b8e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x60b8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x60b8e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x60b8e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x60b8e8` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 466 | `0x60b8e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x60b8e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x60b8ee` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 469 | `0x60b8ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x60b8f1` | **CBRANCH** | `` | `(ram, 0x60ba5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x60b8f7` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(unique, 0x10000454, 4), (const, 0x14, 4)` | Integer addition |
| 472 | `0x60b8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x60b8f7` | **CAST** | `(unique, 0x10000454, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 474 | `0x60b8f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x60b8fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x60b8fc` | **CBRANCH** | `` | `(ram, 0x60b903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x60b8fe` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 478 | `0x60b901` | **BRANCH** | `` | `(ram, 0x60b906, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x60b903` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4), (const, 0x4, 4)` | Integer addition |
| 480 | `0x60b903` | **CAST** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x60b906` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 482 | `0x60b90d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x600c60, 8), (register, 0x0, 4)` | Direct function call |
| 483 | `0x60b90d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x60b90d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x60b90d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x60b90d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x60b90d` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x60b90d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x60b90d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x60b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x60b90d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x60b90d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x60b912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x60b914` | **CBRANCH** | `` | `(ram, 0x60ba5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x60b91a` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x10000460, 4), (const, 0x47c, 4)` | Integer addition |
| 505 | `0x60b91a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 506 | `0x60b91a` | **CAST** | `(unique, 0x10000460, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 507 | `0x60b91a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x60b920` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 509 | `0x60b920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x60b920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x60b923` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 512 | `0x60b925` | **CBRANCH** | `` | `(ram, 0x60b935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x60b927` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 514 | `0x60b927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x60b927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x60b92a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x60b92c` | **CBRANCH** | `` | `(ram, 0x60b935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x60b92e` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 519 | `0x60b92e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x60b92e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x60b931` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x60b933` | **CBRANCH** | `` | `(ram, 0x60b945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x60b935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 524 | `0x60b935` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x60b937` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 526 | `0x60b937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x60b937` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 528 | `0x60b937` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x60b937` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x60b937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x60b937` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x60b937` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x60b937` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x60b937` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x60b937` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x60b937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x60b937` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x60b937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x60b93a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x60b93f` | **CBRANCH** | `` | `(ram, 0x60ba5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x60b945` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000478, 4), (const, 0x718, 4)` | Integer addition |
| 551 | `0x60b945` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x60b945` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x60b945` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x60b945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x60b945` | **CAST** | `(unique, 0x10000478, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 573 | `0x60b945` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x60b94c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 575 | `0x60b94f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 576 | `0x60b94f` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000480, 4)` | Integer addition |
| 577 | `0x60b94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 578 | `0x60b94f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer inequality comparison (!=) |
| 579 | `0x60b94f` | **CAST** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 580 | `0x60b94f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x60b957` | **CBRANCH** | `` | `(ram, 0x60b972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x60b96d` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xb0, 4), (const, 0x0, 4), (c...` | Direct function call |
| 583 | `0x60b96d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x60b96d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x60b96d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x60b96d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x60b96d` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x60b96d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x60b96d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x60b96d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x60b96d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60b96d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x60b972` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x60b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 621 | `0x60b973` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (register, 0x14, 4)` | Direct function call |
| 622 | `0x60b973` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x60b973` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x60b973` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x60b973` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x60b973` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x60b973` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x60b973` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x60b973` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x60b973` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x60b973` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x60b97d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 642 | `0x60b980` | **CBRANCH** | `` | `(ram, 0x60b9fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x60b983` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (register, 0x14, 4)` | Direct function call |
| 644 | `0x60b983` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x60b983` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x60b983` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x60b983` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x60b983` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x60b983` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x60b983` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x60b983` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60b983` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60b983` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x60b98b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 664 | `0x60b98d` | **CBRANCH** | `` | `(ram, 0x60ba5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x60b995` | **CALL** | `(unique, 0x10000488, 4)` | `(ram, 0x4b5620, 8), (const, 0x18, 4)` | Direct function call |
| 666 | `0x60b995` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x60b995` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x60b995` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x60b995` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x60b995` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x60b995` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x60b995` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60b995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x60b995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x60b995` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x60b995` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x60b9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 687 | `0x60b9a3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x60b9ae` | **CBRANCH** | `` | `(ram, 0x60b9ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x60b9b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b0700, 8)` | Direct function call |
| 690 | `0x60b9b3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x60b9b3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x60b9b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x60b9b3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x60b9b3` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x60b9b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x60b9b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x60b9b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x60b9b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x60b9b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x60b9b8` | **BRANCH** | `` | `(ram, 0x60b9bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 710 | `0x60b9ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x60b9bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x60b9bc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x60b9bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x60b9c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 731 | `0x60b9cc` | **CALL** | `` | `(ram, 0x4adfd0, 8), (register, 0x14, 4), (register, 0x0, 4)` | Direct function call |
| 732 | `0x60b9cc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x60b9cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x60b9cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x60b9cc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x60b9cc` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x60b9cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x60b9cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x60b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x60b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x60b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x60b9d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 752 | `0x60b9d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x60b9e4` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 754 | `0x60b9e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x60b9e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x60b9e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x60b9e4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x60b9e4` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x60b9e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x60b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x60b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x60b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x60b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x60b9ed` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x60b9f4` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 775 | `0x60b9f4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x60b9f4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x60b9f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x60b9f4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x60b9f4` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x60b9f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x60b9f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x60b9f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x60b9f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x60b9f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x60b9f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)