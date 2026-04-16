# P-code Listing: `FUN_005eeca0`

> **Function:** `FUN_005eeca0` | **Entry:** `0x5eeca0` | **Total ops:** 179

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ee270` | `0x5ee270` | — | [method.md](../FUN_005ee270_0x5ee270/method.md) | No |
| `FUN_005eb310` | `0x5eb310` | — | [method.md](../FUN_005eb310_0x5eb310/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005ee300` | `0x5ee300` | — | [method.md](../FUN_005ee300_0x5ee300/method.md) | No |
| `FUN_005ed4b0` | `0x5ed4b0` | — | [method.md](../FUN_005ed4b0_0x5ed4b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eeca0` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x5eeca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5eeca0` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| 3 | `0x5eeca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5eeca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5eecaf` | **CBRANCH** | `` | `(ram, 0x5eecb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5eecb1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5eecb3` | **BRANCH** | `` | `(ram, 0x5eeccb, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5eecb5` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 9 | `0x5eecb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5eecb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5eecb8` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x5eecc1` | **INT_SDIV** | `(unique, 0x1000009d, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x5eeccb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5eeccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5eecd3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 16 | `0x5eecd3` | **CBRANCH** | `` | `(ram, 0x5eecf1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5eecd5` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x5eecd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5eecd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5eecd8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5eece0` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x5eece0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x5eece0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 24 | `0x5eece0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5eece0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5eece0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5eece3` | **CBRANCH** | `` | `(ram, 0x5eed79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5eece9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5eecea` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5eecef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 31 | `0x5eecef` | **CBRANCH** | `` | `(ram, 0x5eece0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5eecf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5eecfc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5eed00` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5eed04` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5eed0c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5eed14` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5eed19` | **CALL** | `` | `(ram, 0x5ee270, 8), (unique, 0x7600, 4)` | Direct function call |
| 39 | `0x5eed19` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5eed19` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5eed19` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5eed19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5eed19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5eed19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5eed19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5eed19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5eed19` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5eed24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09860, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5eed2c` | **CBRANCH** | `` | `(ram, 0x5eee01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5eed3a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | Integer subtraction |
| 51 | `0x5eed3a` | **CAST** | `(unique, 0x10000120, 4)` | `(ram, 0xc09864, 4)` | Type cast without changing bit representation |
| 52 | `0x5eed3a` | **CAST** | `(unique, 0x10000124, 4)` | `(ram, 0xc09860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5eed3c` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xc09868, 4), (unique, 0x10000128, 4)` | Integer subtraction |
| 54 | `0x5eed3c` | **CAST** | `(unique, 0x10000128, 4)` | `(ram, 0xc09860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5eed3e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 56 | `0x5eed41` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 57 | `0x5eed44` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | Unsigned integer less-than (<) |
| 58 | `0x5eed44` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 59 | `0x5eed44` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5eed46` | **CBRANCH** | `` | `(ram, 0x5eee01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5eed56` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5eed5e` | **CALL** | `` | `(ram, 0x5eb310, 8), (ram, 0xc09864, 4), (const, 0x1, 4), ...` | Direct function call |
| 63 | `0x5eed5e` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5eed5e` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5eed5e` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5eed5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5eed5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5eed5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5eed5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5eed5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5eed5e` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xc0985c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5eed66` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5eed69` | **COPY** | `(ram, 0xc09864, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5eed76` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x5eed76` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 76 | `0x5eed76` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| 77 | `0x5eed76` | **COPY** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5eed79` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 79 | `0x5eed79` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 80 | `0x5eed79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 81 | `0x5eed79` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5eed7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x5eed7f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 84 | `0x5eed7f` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 85 | `0x5eed7f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5eed83` | **CBRANCH** | `` | `(ram, 0x5eeddf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5eed85` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x5eed85` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 89 | `0x5eed85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x5eed85` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5eed89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5eed8b` | **CBRANCH** | `` | `(ram, 0x5eeddf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5eed8b` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5eed99` | **INT_EQUAL** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d4, 4), (ram, 0xc09864, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x5eed9b` | **CBRANCH** | `` | `(ram, 0x5eedd1, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5eed9b` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x5eeda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4)` | Load value from memory address |
| 98 | `0x5eeda0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x5eeda2` | **CBRANCH** | `` | `(ram, 0x5eedad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5eeda4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000d4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5eeda9` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5eedad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5eedb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (ram, 0xc09864, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x5eedb2` | **CBRANCH** | `` | `(ram, 0x5eedc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5eedb4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | Integer subtraction |
| 106 | `0x5eedb4` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 107 | `0x5eedb4` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5eedb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 109 | `0x5eedb6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5eedb6` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5eedb6` | **MULTIEQUAL** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5eedb6` | **MULTIEQUAL** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (ram, 0xc09868, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x5eedb8` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (unique, 0x1000010c, 4)` | Integer addition |
| 114 | `0x5eedb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 115 | `0x5eedb8` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5eedb8` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5eedb8` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5eedb8` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 119 | `0x5eedb8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5eedbb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5eedbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100000d8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x5eedc0` | **CBRANCH** | `` | `(ram, 0x5eedb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5eedc8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5eedc8` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5eedc8` | **MULTIEQUAL** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (ram, 0xc09868, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5eedc8` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5eedd1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x5eedd1` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 129 | `0x5eedd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 130 | `0x5eedd1` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5eedd1` | **MULTIEQUAL** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5eedd1` | **MULTIEQUAL** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (ram, 0xc09868, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5eedd1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5eedd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x5eedd7` | **CBRANCH** | `` | `(ram, 0x5eeddf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5eedd9` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 137 | `0x5eedd9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5eeddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 139 | `0x5eeddd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x5eeddd` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5eeddd` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5eeddd` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x5eeddf` | **MULTIEQUAL** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (ram, 0xc09860, 4), (ram, 0xc09860, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5eeddf` | **MULTIEQUAL** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (ram, 0xc09864, 4), (ram, 0xc09864, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5eeddf` | **MULTIEQUAL** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (ram, 0xc09868, 4), (ram, 0xc09868, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x5eede3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x5eede3` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 148 | `0x5eede3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5eede7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | Store value to memory address |
| 150 | `0x5eede7` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5eede7` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5eede7` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x5eedef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x5eedef` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5eedef` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5eedef` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5eedf2` | **CALL** | `` | `(ram, 0x5ee300, 8), (unique, 0x7400, 4)` | Direct function call |
| 158 | `0x5eedf2` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5eedf2` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5eedf2` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5eedfe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x5eedfe` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 163 | `0x5eedfe` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| 164 | `0x5eedfe` | **COPY** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5eee01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5eee12` | **CALL** | `` | `(ram, 0x5ed4b0, 8), (ram, 0xc09864, 4), (const, 0x1, 4), ...` | Direct function call |
| 167 | `0x5eee12` | **INDIRECT** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5eee12` | **INDIRECT** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5eee12` | **INDIRECT** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5eee12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5eee12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5eee12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5eee12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5eee12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x5eee1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x5eee1e` | **COPY** | `(ram, 0xc09860, 4)` | `(ram, 0xc09860, 4)` | Direct copy/assignment of a value |
| 177 | `0x5eee1e` | **COPY** | `(ram, 0xc09864, 4)` | `(ram, 0xc09864, 4)` | Direct copy/assignment of a value |
| 178 | `0x5eee1e` | **COPY** | `(ram, 0xc09868, 4)` | `(ram, 0xc09868, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |