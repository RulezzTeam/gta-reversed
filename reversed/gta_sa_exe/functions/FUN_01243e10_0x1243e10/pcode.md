# P-code Listing: `FUN_01243e10`

> **Function:** `FUN_01243e10` | **Entry:** `0x1243e10` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_012446f0` | `0x12446f0` | — | [method.md](../FUN_012446f0_0x12446f0/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1243e1e` | **CALL** | `(unique, 0x10000104, 4)` | `(ram, 0x113f660, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x1243e1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1243e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x1243e2f` | **CALL** | `(unique, 0x10000108, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x1243e2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1243e3d` | **CALL** | `(unique, 0x1000010c, 4)` | `(ram, 0x113f660, 8), (stack, 0x4, 4)` | Direct function call |
| 6 | `0x1243e3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1243e45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1243e47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x1243e4d` | **CALL** | `(unique, 0x10000110, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x1243e4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1243e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1243e58` | **CALL** | `(unique, 0x10000114, 4)` | `(ram, 0x12446f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x1243e58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1243e60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x1243e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1243e65` | **CBRANCH** | `` | `(ram, 0x1243e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1243e6b` | **CALL** | `(unique, 0x10000118, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x1243e6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1243e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x1243e76` | **CALL** | `(unique, 0x1000011c, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x1243e76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1243e81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x1243e87` | **CALL** | `(unique, 0x10000120, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 24 | `0x1243e87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1243e95` | **CALL** | `(unique, 0x10000124, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x1243e95` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1243e9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x1243e9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x1243ea4` | **CALL** | `(unique, 0x10000128, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 30 | `0x1243ea4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1243eac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x1243eac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1243eae` | **CBRANCH** | `` | `(ram, 0x1243ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1243eb3` | **CALL** | `(unique, 0x10000144, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 35 | `0x1243eb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1243ebb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x1243ebd` | **BRANCH** | `` | `(ram, 0x1243f17, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x1243ec3` | **CALL** | `(unique, 0x1000012c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 39 | `0x1243ec3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1243ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x1243ece` | **CALL** | `(unique, 0x10000130, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x1243ece` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1243ed9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x1243ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1243edb` | **CBRANCH** | `` | `(ram, 0x1243efb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1243ee1` | **CALL** | `(unique, 0x1000013c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 47 | `0x1243ee1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1243ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x1243eec` | **CALL** | `(unique, 0x10000140, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 50 | `0x1243eec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1243ef7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x1243ef9` | **BRANCH** | `` | `(ram, 0x1243f17, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1243eff` | **CALL** | `(unique, 0x10000134, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 54 | `0x1243eff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1243f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x1243f0a` | **CALL** | `(unique, 0x10000138, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 57 | `0x1243f0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1243f15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x1243f1b` | **CALL** | `(unique, 0x10000148, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x1243f1b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1243f26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 62 | `0x1243f2c` | **CALL** | `(unique, 0x1000014c, 4)` | `(ram, 0x113f420, 8), (stack, 0x4, 4)` | Direct function call |
| 63 | `0x1243f2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1243f37` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 65 | `0x1243f3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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