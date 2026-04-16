# P-code Listing: `FUN_00cc20b0`

> **Function:** `FUN_00cc20b0` | **Entry:** `0xcc20b0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc20be` | **CALL** | `(unique, 0x10000104, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcc20be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0xcc20c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0xcc20cf` | **CALL** | `(unique, 0x10000108, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0xcc20cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0xcc20dd` | **CALL** | `(unique, 0x1000010c, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0xcc20dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xcc20e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0xcc20e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0xcc20ed` | **CALL** | `(unique, 0x10000110, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0xcc20ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xcc20f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0xcc20f8` | **CALL** | `(unique, 0x10000114, 4)` | `(ram, 0xcc09f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0xcc20f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc2100` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0xcc2103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0xcc2105` | **CBRANCH** | `` | `(ram, 0xcc2123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcc210b` | **CALL** | `(unique, 0x10000118, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0xcc210b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xcc2113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0xcc2116` | **CALL** | `(unique, 0x1000011c, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0xcc2116` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xcc2121` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0xcc2127` | **CALL** | `(unique, 0x10000120, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 24 | `0xcc2127` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xcc2135` | **CALL** | `(unique, 0x10000124, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0xcc2135` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xcc213d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0xcc213f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0xcc2144` | **CALL** | `(unique, 0x10000128, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 30 | `0xcc2144` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xcc214c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0xcc214c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0xcc214e` | **CBRANCH** | `` | `(ram, 0xcc215f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0xcc2153` | **CALL** | `(unique, 0x10000144, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 35 | `0xcc2153` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0xcc215b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0xcc215d` | **BRANCH** | `` | `(ram, 0xcc21b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0xcc2163` | **CALL** | `(unique, 0x1000012c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 39 | `0xcc2163` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xcc216b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0xcc216e` | **CALL** | `(unique, 0x10000130, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0xcc216e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xcc2179` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0xcc2179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0xcc217b` | **CBRANCH** | `` | `(ram, 0xcc219b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0xcc2181` | **CALL** | `(unique, 0x1000013c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 47 | `0xcc2181` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0xcc2189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0xcc218c` | **CALL** | `(unique, 0x10000140, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 50 | `0xcc218c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0xcc2197` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0xcc2199` | **BRANCH** | `` | `(ram, 0xcc21b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0xcc219f` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 54 | `0xcc219f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0xcc21a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0xcc21aa` | **CALL** | `(unique, 0x10000138, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0xcc21aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0xcc21b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0xcc21bb` | **CALL** | `(unique, 0x10000148, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0xcc21bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0xcc21c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0xcc21cc` | **CALL** | `(unique, 0x1000014c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 63 | `0xcc21cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0xcc21d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0xcc21dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |