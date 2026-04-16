_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057fd70`

> **Function:** `FUN_0057fd70` | **Entry:** `0x57fd70` | **Total ops:** 3713

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_00573410` | `0x573410` | — | [method.md](../FUN_00573410_0x573410/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0057ef50` | `0x57ef50` | — | [method.md](../FUN_0057ef50_0x57ef50/method.md) | No |
| `thunk_FUN_004022f1` | `0x573e70` | — | [method.md](../thunk_FUN_004022f1_0x573e70/method.md) | No |
| `FUN_005773d0` | `0x5773d0` | — | [method.md](../FUN_005773d0_0x5773d0/method.md) | No |
| `FUN_005738b0` | `0x5738b0` | — | [method.md](../FUN_005738b0_0x5738b0/method.md) | No |
| `FUN_00573840` | `0x573840` | — | [method.md](../FUN_00573840_0x573840/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00573440` | `0x573440` | — | [method.md](../FUN_00573440_0x573440/method.md) | No |
| `thunk_FUN_015667a0` | `0x4410e0` | — | [method.md](../thunk_FUN_015667a0_0x4410e0/method.md) | No |
| `FUN_005409b0` | `0x5409b0` | — | [method.md](../FUN_005409b0_0x5409b0/method.md) | No |
| `FUN_005409e0` | `0x5409e0` | — | [method.md](../FUN_005409e0_0x5409e0/method.md) | No |
| `FUN_0057c400` | `0x57c400` | — | [method.md](../FUN_0057c400_0x57c400/method.md) | No |
| `FUN_0057c420` | `0x57c420` | — | [method.md](../FUN_0057c420_0x57c420/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_00573990` | `0x573990` | — | [method.md](../FUN_00573990_0x573990/method.md) | No |
| `FUN_00573920` | `0x573920` | — | [method.md](../FUN_00573920_0x573920/method.md) | No |
| `FUN_0057b480` | `0x57b480` | — | [method.md](../FUN_0057b480_0x57b480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| short | short | — |
| byte | byte | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57fd76` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(register, 0x4, 4), (const, 0x1aeb, 4)` | Integer addition |
| 1 | `0x57fd76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57fd76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57fd7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x57fd7e` | **CBRANCH** | `` | `(ram, 0x580620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57fd84` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x1aea, 4)` | Integer addition |
| 6 | `0x57fd84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x57fd84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x57fd8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x57fd8c` | **CBRANCH** | `` | `(ram, 0x580620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x57fd92` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 11 | `0x57fd92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x57fd92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57fd98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x57fd9a` | **INT_AND** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x57fd9f` | **INT_AND** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x57fda4` | **INT_AND** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x57fda9` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x57fdae` | **CBRANCH** | `` | `(ram, 0x57fddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x57fdb0` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x1af8, 4)` | Integer addition |
| 20 | `0x57fdb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x57fdb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x57fdb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x57fdb8` | **CBRANCH** | `` | `(ram, 0x57fddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x57fdba` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4)` | Integer addition |
| 25 | `0x57fdba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x57fdba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x57fdc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x57fdc2` | **CBRANCH** | `` | `(ram, 0x57fddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x57fdc4` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 30 | `0x57fdc4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x57fdc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 32 | `0x57fdc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x57fdca` | **CBRANCH** | `` | `(ram, 0x57fdd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x57fdcc` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 35 | `0x57fdcc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x57fdcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 37 | `0x57fdcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x57fdd2` | **CBRANCH** | `` | `(ram, 0x57fddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x57fdd4` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 40 | `0x57fdd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x57fdd4` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57fdd4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57fdd4` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57fdd4` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57fdd4` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x57fdd4` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57fdd4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57fdd4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57fdd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x57fddb` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 67 | `0x57fddb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x57fddb` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x57fddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x57fde5` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x57fde7` | **BRANCH** | `` | `(ram, 0x57fdf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x57fdf0` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 96 | `0x57fdf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x57fdf0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 98 | `0x57fdf0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(unique, 0x17000, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x57fdf0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x57fdf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x57fdf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x57fdf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x57fdf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x57fdf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x57fdf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x57fdf7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x57fdfd` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x57fe03` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 133 | `0x57fe05` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 134 | `0x57fe08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 135 | `0x57fe08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x57fe08` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x57fe0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x57fe10` | **CBRANCH** | `` | `(ram, 0x57fed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x57fe16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x57fe19` | **CBRANCH** | `` | `(ram, 0x57fed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x57fe23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (unique, 0x6c00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 142 | `0x57fe23` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x57fe2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x6800, 4), (const, 0x1, 4),...` | Direct function call |
| 144 | `0x57fe2f` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57fe2f` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57fe2f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57fe2f` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57fe2f` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x57fe2f` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57fe2f` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57fe2f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57fe2f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57fe2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57fe2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57fe2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57fe2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57fe2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x57fe35` | **CALL** | `` | `(ram, 0x71a0e0, 8), (register, 0x0, 4)` | Direct function call |
| 175 | `0x57fe35` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57fe35` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57fe35` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57fe35` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57fe35` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57fe35` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57fe35` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57fe35` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57fe35` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57fe35` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57fe35` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57fe35` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57fe35` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57fe35` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57fe35` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57fe35` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57fe35` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57fe35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57fe35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57fe35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57fe35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57fe35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x57fe3c` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 206 | `0x57fe3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x57fe3c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 208 | `0x57fe3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x57fe43` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 210 | `0x57fe43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x57fe43` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 212 | `0x57fe43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x57fe49` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 214 | `0x57fe53` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000483, 4), (unique, 0x1000048b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 215 | `0x57fe53` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100004f8, 4)` | Load value from memory address |
| 216 | `0x57fe53` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x57fe53` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x57fe53` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| 219 | `0x57fe53` | **CAST** | `(unique, 0x100004f8, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x57fe64` | **INT2FLOAT** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 221 | `0x57fe6b` | **CALL** | `(unique, 0x100004fc, 10)` | `(ram, 0x573410, 8), (unique, 0x1000014c, 4)` | Direct function call |
| 222 | `0x57fe6b` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57fe6b` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57fe6b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57fe6b` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57fe6b` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x57fe6b` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57fe6b` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57fe6b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57fe6b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57fe6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57fe6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x57fe6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x57fe6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x57fe6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000148, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x57fe6b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004fc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x57fe70` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 254 | `0x57fe70` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 255 | `0x57fe79` | **CBRANCH** | `` | `(ram, 0x57febb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x57fe7b` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 257 | `0x57fe7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x57fe7b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 259 | `0x57fe7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x57fe82` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 261 | `0x57fe82` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x57fe82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x57fe88` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 264 | `0x57fe92` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000048f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 265 | `0x57fe92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000050e, 4)` | Load value from memory address |
| 266 | `0x57fe92` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x57fe92` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x57fe92` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| 269 | `0x57fe92` | **CAST** | `(unique, 0x1000050e, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x57fe9a` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| 271 | `0x57fe9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x57fea4` | **INT2FLOAT** | `(unique, 0x10000164, 4)` | `(unique, 0x10000516, 4)` | P-code operation |
| 273 | `0x57fea4` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x57feab` | **CALL** | `(unique, 0x1000051a, 10)` | `(ram, 0x573410, 8), (unique, 0x10000164, 4)` | Direct function call |
| 275 | `0x57feab` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57feab` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57feab` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57feab` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57feab` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57feab` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57feab` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57feab` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57feab` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57feab` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57feab` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x57feab` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x57feab` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x57feab` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57feab` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57feab` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57feab` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x57feab` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57feab` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x57feab` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x57feab` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x57feab` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x57feab` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57feab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57feab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57feab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57feab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57feab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57feab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57feab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57feab` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000051a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x57feb0` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 307 | `0x57feb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 308 | `0x57feb9` | **CBRANCH** | `` | `(ram, 0x57fee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x57febb` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 310 | `0x57febb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x57febb` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x57febb` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x57febb` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x57febb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x57febb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x57febb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x57febb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x57febb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x57febb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x57fec1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x57fec3` | **CBRANCH** | `` | `(ram, 0x57fed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x57fec5` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8ce005, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 345 | `0x57fecc` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(register, 0x4, 4), (const, 0x1b04, 4)` | Integer addition |
| 346 | `0x57fecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 347 | `0x57fecc` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57fecc` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57fecc` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57fecc` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57fecc` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57fecc` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57fecc` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57fecc` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57fecc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x57fecc` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x57fecc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x57fecc` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x57fecc` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57fecc` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x57fecc` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57fecc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x57fecc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x57fecc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x57fed2` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 374 | `0x57fed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 375 | `0x57fed2` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57fed2` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57fed2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57fed2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57fed2` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57fed2` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57fed2` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57fed2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57fed2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x57fed2` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57fed2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57fed2` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57fed2` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57fed2` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57fed2` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x57fed2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x57fed2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57fed2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x57fed5` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 402 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x57fed5` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x57fed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x57fed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x57fed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x57fed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x57fed5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x57feda` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 1), (const, 0xc, 1)` | Signed integer less-than (<) |
| 433 | `0x57feda` | **CBRANCH** | `` | `(ram, 0x57fdf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x57fee5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000408, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 435 | `0x57fee5` | **INT_AND** | `(unique, 0x10000408, 4)` | `(ram, 0xba82bc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 436 | `0x57feec` | **CBRANCH** | `` | `(ram, 0x57ff08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x57fef3` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 438 | `0x57fef3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x57fef3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 440 | `0x57fef3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x57fefa` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xba82bc, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 442 | `0x57ff08` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x4, 4), (const, 0x1b04, 4)` | Integer addition |
| 443 | `0x57ff08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x57ff08` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x57ff08` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x57ff08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x57ff0e` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0x1af8, 4)` | Integer addition |
| 448 | `0x57ff0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 449 | `0x57ff0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x57ff14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x57ff16` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x57ff1f` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x1b04, 4)` | Integer addition |
| 453 | `0x57ff1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 454 | `0x57ff1f` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(unique, 0x17000, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x57ff1f` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x57ff1f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57ff1f` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57ff1f` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x57ff1f` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57ff1f` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57ff1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57ff1f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57ff1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x57ff25` | **CBRANCH** | `` | `(ram, 0x57ff4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x57ff27` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4)` | Integer addition |
| 482 | `0x57ff27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x57ff27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x57ff2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 485 | `0x57ff2f` | **CBRANCH** | `` | `(ram, 0x57ff4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x57ff31` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 487 | `0x57ff31` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x57ff31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 489 | `0x57ff31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x57ff37` | **CBRANCH** | `` | `(ram, 0x57ff41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x57ff39` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 492 | `0x57ff39` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x57ff39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 494 | `0x57ff39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x57ff3f` | **CBRANCH** | `` | `(ram, 0x57ff4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x57ff41` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 497 | `0x57ff41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 498 | `0x57ff41` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x57ff41` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x57ff41` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57ff41` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57ff41` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57ff41` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57ff41` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57ff41` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x57ff41` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x57ff41` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x57ff41` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x57ff41` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57ff41` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x57ff41` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x57ff41` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57ff41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x57ff41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x57ff41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x57ff44` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 525 | `0x57ff44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 526 | `0x57ff44` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57ff44` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57ff44` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57ff44` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57ff44` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57ff44` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57ff44` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57ff44` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57ff44` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57ff44` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x57ff44` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x57ff44` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x57ff44` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x57ff44` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57ff44` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x57ff44` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57ff44` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57ff44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x57ff4b` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 553 | `0x57ff4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x57ff4b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 555 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x57ff4b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x57ff4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x57ff52` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 582 | `0x57ff5b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer multiplication |
| 583 | `0x57ff5b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000047b, 4), (unique, 0x10000493, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 584 | `0x57ff5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 585 | `0x57ff5b` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x57ff5b` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 587 | `0x57ff72` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 588 | `0x57ff79` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 589 | `0x57ff79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 590 | `0x57ff79` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57ff79` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57ff79` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57ff79` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57ff79` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57ff79` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x57ff79` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x57ff79` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x57ff79` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x57ff79` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x57ff79` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x57ff79` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57ff79` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x57ff79` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x57ff79` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x57ff79` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x57ff79` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x57ff79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x57ff83` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 617 | `0x57ff83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x57ff83` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x57ff83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x57ff83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x57ff83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x57ff83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x57ff83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x57ff83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x57ff89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x57ff8b` | **CBRANCH** | `` | `(ram, 0x57ffd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x57ff8d` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0x8ce005, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 652 | `0x57ff94` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 653 | `0x57ff94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x57ff94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x57ff97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0x57ff99` | **CBRANCH** | `` | `(ram, 0x57ffd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x57ff9b` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 658 | `0x57ff9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 659 | `0x57ff9b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 660 | `0x57ff9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x57ffa2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 662 | `0x57ffab` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 663 | `0x57ffab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000467, 4), (unique, 0x10000497, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 664 | `0x57ffab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 665 | `0x57ffab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 666 | `0x57ffab` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 667 | `0x57ffab` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 668 | `0x57ffb3` | **CBRANCH** | `` | `(ram, 0x57ffbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x57ffb5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 670 | `0x57ffb6` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 671 | `0x57ffb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 672 | `0x57ffb6` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57ffb6` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57ffb6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57ffb6` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57ffb6` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57ffb6` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57ffb6` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57ffb6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57ffb6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57ffb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x57ffb9` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x4, 4), (const, 0x1b04, 4)` | Integer addition |
| 699 | `0x57ffb9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 700 | `0x57ffb9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 701 | `0x57ffb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 702 | `0x57ffb9` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x57ffb9` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x57ffb9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x57ffb9` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x57ffb9` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x57ffb9` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x57ffb9` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57ffb9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57ffb9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x57ffb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x57ffbf` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 753 | `0x57ffcd` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 754 | `0x57ffcd` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57ffcd` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x57ffcd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x57ffcd` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57ffcd` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57ffcd` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57ffcd` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57ffcd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57ffcd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57ffcd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x57ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x57ffcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x57ffd2` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 785 | `0x57ffd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 786 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x57ffd2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x57ffd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x57ffd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x57ffd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x57ffd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x57ffd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x57ffd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x57ffd8` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 818 | `0x57ffd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 819 | `0x57ffd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x57ffde` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(register, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 821 | `0x57ffde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 822 | `0x57ffde` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x57ffe4` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x4, 4), (const, 0x1afc, 4)` | Integer addition |
| 824 | `0x57ffe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 825 | `0x57ffe4` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57ffe4` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x57ffe4` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)