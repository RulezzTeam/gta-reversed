# P-code Listing: `FUN_004f8f10`

> **Function:** `FUN_004f8f10` | **Entry:** `0x4f8f10` | **Total ops:** 538

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f6000` | `0x4f6000` | — | [method.md](../FUN_004f6000_0x4f6000/method.md) | No |
| `FUN_004f5f30` | `0x4f5f30` | — | [method.md](../FUN_004f5f30_0x4f5f30/method.md) | No |
| `FUN_0055ea50` | `0x55ea50` | — | [method.md](../FUN_0055ea50_0x55ea50/method.md) | No |
| `FUN_0055eb10` | `0x55eb10` | — | [method.md](../FUN_0055eb10_0x55eb10/method.md) | No |
| `FUN_0055ea90` | `0x55ea90` | — | [method.md](../FUN_0055ea90_0x55ea90/method.md) | No |
| `FUN_0055ea70` | `0x55ea70` | — | [method.md](../FUN_0055ea70_0x55ea70/method.md) | No |
| `FUN_0055ead0` | `0x55ead0` | — | [method.md](../FUN_0055ead0_0x55ead0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f8360` | `0x4f8360` | — | [method.md](../FUN_004f8360_0x4f8360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| int * | int | — |
| char | char | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8f13` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x4f8f20` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4f8f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4f8f20` | **CAST** | `(unique, 0x100001dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x4f8f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4f8f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4f8f28` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4f8f30` | **COPY** | `(unique, 0x100001c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f8f35` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f8f3d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4f8f45` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4f8f4d` | **CBRANCH** | `` | `(ram, 0x4f8f87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f8f4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4f8f52` | **CBRANCH** | `` | `(ram, 0x4f92a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4f8f58` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x4f8f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4f8f58` | **CAST** | `(unique, 0x10000201, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x4f8f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f8f5b` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x808, 4)` | Integer addition |
| 19 | `0x4f8f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x4f8f5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4f8f61` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x810, 4)` | Integer addition |
| 22 | `0x4f8f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4f8f61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4f8f67` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x804, 4)` | Integer addition |
| 25 | `0x4f8f67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4f8f67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f8f6d` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x80c, 4)` | Integer addition |
| 28 | `0x4f8f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f8f77` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4f8f7c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x730, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4f8f82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4f8f85` | **BRANCH** | `` | `(ram, 0x4f8fb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4f8f87` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x4f8f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4f8f87` | **CAST** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x4f8f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f8f8a` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x964, 4)` | Integer addition |
| 38 | `0x4f8f8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x4f8f8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f8f90` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 41 | `0x4f8f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4f8f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f8f96` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 44 | `0x4f8f96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4f8fa1` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x96c, 4)` | Integer addition |
| 46 | `0x4f8fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4f8fa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 48 | `0x4f8fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4f8fa8` | **COPY** | `(unique, 0x100001c3, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4f8fad` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| | | | | | |
| 51 | `0x4f8fb3` | **CBRANCH** | `` | `(ram, 0x4f8fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4f8fb5` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x974, 4)` | Integer addition |
| 53 | `0x4f8fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4f8fb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4f8fb8` | **CBRANCH** | `` | `(ram, 0x4f8fbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4f8fb8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4f8fb8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4f8fb8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4f8fb8` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f8fb8` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f8fb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4f8fb8` | **MULTIEQUAL** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c5, 1), (unique, 0x100001c3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x4f8fba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4f8fba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4f8fba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4f8fba` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4f8fba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4f8fba` | **COPY** | `(unique, 0x100001bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4f8fba` | **MULTIEQUAL** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4f8fbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x4f8fbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f8fbf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4f8fbf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4f8fbf` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4f8fbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4f8fbf` | **MULTIEQUAL** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001c0, 1), (unique, 0x100001bf, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4f8fbf` | **MULTIEQUAL** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001c4, 1), (unique, 0x100001c2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4f8fc1` | **CBRANCH** | `` | `(ram, 0x4f921f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4f8fcd` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb7cb64, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 80 | `0x4f8fd8` | **CBRANCH** | `` | `(ram, 0x4f921f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4f8fe2` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4f8fe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4f8fe6` | **CBRANCH** | `` | `(ram, 0x4f921f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4f8fee` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000219, 4)` | Integer subtraction |
| 85 | `0x4f8fee` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4f8ff8` | **BRANCH** | `` | `(ram, 0x4f9000, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x4f9000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 88 | `0x4f9000` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4f9000` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4f9000` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4f9000` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4f9000` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4f9000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4f9002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4f9004` | **CBRANCH** | `` | `(ram, 0x4f90a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4f900e` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x1c, 4), (unique, 0x1000021d, 4)` | Integer addition |
| 108 | `0x4f900e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x4f900e` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 110 | `0x4f900e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4f9011` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 112 | `0x4f9011` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 113 | `0x4f9019` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4f901c` | **CBRANCH** | `` | `(ram, 0x4f90a3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4f9026` | **BOOL_NEGATE** | `(unique, 0x100001be, 1)` | `(unique, 0x100001bc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 116 | `0x4f9028` | **CBRANCH** | `` | `(ram, 0x4f9038, 1), (unique, 0x100001be, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4f902a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x4f902c` | **CBRANCH** | `` | `(ram, 0x4f9033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4f902e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x4f9031` | **CBRANCH** | `` | `(ram, 0x4f9038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4f9033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x4f9036` | **CBRANCH** | `` | `(ram, 0x4f90a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4f9038` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x4f9038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4f9038` | **CAST** | `(unique, 0x10000225, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 126 | `0x4f9038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4f903b` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 128 | `0x4f903b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4f903b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4f903e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x4f9041` | **CBRANCH** | `` | `(ram, 0x4f9084, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4f9043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x4f9046` | **CBRANCH** | `` | `(ram, 0x4f9069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4f9048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x4f904b` | **CBRANCH** | `` | `(ram, 0x4f9099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4f904d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x4f9052` | **CBRANCH** | `` | `(ram, 0x4f9086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4f9054` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4f9057` | **CBRANCH** | `` | `(ram, 0x4f9086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4f9059` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x1c, 4)` | Integer addition |
| 141 | `0x4f9059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4f9059` | **CAST** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x4f9059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4f9062` | **CALL** | `(unique, 0x1000025d, 10)` | `(ram, 0x4f6000, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 145 | `0x4f9062` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4f9062` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f9062` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4f9062` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4f9062` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000025d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4f9067` | **BRANCH** | `` | `(ram, 0x4f9099, 1)` | Unconditional jump to target address |
| 160 | `0x4f9067` | **COPY** | `(unique, 0x100001d1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4f9069` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4f906d` | **CBRANCH** | `` | `(ram, 0x4f9086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4f906f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x4f9072` | **CBRANCH** | `` | `(ram, 0x4f9086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4f9074` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0x1c, 4)` | Integer addition |
| 166 | `0x4f9074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4f9074` | **CAST** | `(unique, 0x10000231, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 168 | `0x4f9074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4f907d` | **CALL** | `(unique, 0x10000239, 10)` | `(ram, 0x4f6000, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 170 | `0x4f907d` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4f907d` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4f907d` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4f907d` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4f907d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000239, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4f9082` | **BRANCH** | `` | `(ram, 0x4f9099, 1)` | Unconditional jump to target address |
| 185 | `0x4f9082` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x4f9086` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (const, 0x1c, 4)` | Integer addition |
| 187 | `0x4f9086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x4f9086` | **CAST** | `(unique, 0x10000243, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 189 | `0x4f9086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4f9094` | **CALL** | `(unique, 0x1000024b, 10)` | `(ram, 0x4f5f30, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 191 | `0x4f9094` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4f9094` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4f9094` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4f9094` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4f9094` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 205 | `0x4f9094` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000024b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x4f9099` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 207 | `0x4f9099` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100001d1, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4f9099` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4f9099` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x4f909d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 222 | `0x4f909f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 223 | `0x4f90a3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4f90a3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4f90a3` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4f90a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x4f90ab` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 239 | `0x4f90ad` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x4f90b0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (unique, 0x100001c1, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 241 | `0x4f90b6` | **CBRANCH** | `` | `(ram, 0x4f9000, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4f90ca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| | | | | | |
| 243 | `0x4f90cd` | **CBRANCH** | `` | `(ram, 0x4f9221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x4f90d3` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 245 | `0x4f90d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x4f90d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 247 | `0x4f90d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4f90da` | **CBRANCH** | `` | `(ram, 0x4f9107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x4f90e8` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(ram, 0x8cbcf0, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x4f90ec` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x4f90f4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8cbcf8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x4f90f8` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (ram, 0x8cbcec, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x4f9102` | **BRANCH** | `` | `(ram, 0x4f9221, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x4f9107` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x8, 4), (const, 0xba, 4)` | Integer addition |
| 255 | `0x4f9107` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x4f9107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4f9114` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea50, 8), (unique, 0x17000, 1)` | Direct function call |
| 258 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f9114` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4f9114` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4f9114` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x4f9119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x4f911b` | **CBRANCH** | `` | `(ram, 0x4f91dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x4f9121` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4), (const, 0x10, 4)` | Integer addition |
| 273 | `0x4f9121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x4f9121` | **CAST** | `(unique, 0x1000026f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 275 | `0x4f9121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4f9124` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 277 | `0x4f9124` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x4f9124` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4f9131` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eb10, 8), (unique, 0x17000, 1)` | Direct function call |
| 280 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4f9131` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4f9131` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4f9131` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x4f9136` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x4f9138` | **CBRANCH** | `` | `(ram, 0x4f91dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4f913e` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000027b, 4), (const, 0x10, 4)` | Integer addition |
| 295 | `0x4f913e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x4f913e` | **CAST** | `(unique, 0x1000027b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 297 | `0x4f913e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4f9141` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 299 | `0x4f9141` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x4f9141` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4f914e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea90, 8), (unique, 0x17000, 1)` | Direct function call |
| 302 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4f914e` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4f914e` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4f914e` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x4f9153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x4f9155` | **CBRANCH** | `` | `(ram, 0x4f91bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x4f9157` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000287, 4), (const, 0x10, 4)` | Integer addition |
| 317 | `0x4f9157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x4f9157` | **CAST** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 319 | `0x4f9157` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4f915a` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 321 | `0x4f915a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x4f915a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4f9167` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea70, 8), (unique, 0x17000, 1)` | Direct function call |
| 324 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4f9167` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4f9167` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4f9167` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x4f916c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x4f916e` | **CBRANCH** | `` | `(ram, 0x4f91bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x4f9170` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x4f9170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x4f9170` | **CAST** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 341 | `0x4f9170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x4f9173` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 343 | `0x4f9173` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x4f9173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4f9180` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (unique, 0x17000, 1)` | Direct function call |
| 346 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4f9180` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4f9180` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4f9180` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x4f9185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x4f9187` | **CBRANCH** | `` | `(ram, 0x4f91bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x4f918f` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 361 | `0x4f918f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x4f918f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4f9195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x4f9197` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(ram, 0x8cbce8, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 365 | `0x4f919b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4f91a3` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (ram, 0x8cbce4, 4)` | Floating-point addition |
| | | | | | |
| 367 | `0x4f91ad` | **CBRANCH** | `` | `(ram, 0x4f9201, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4f91b3` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000169, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x4f91b9` | **BRANCH** | `` | `(ram, 0x4f91fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4f91bb` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x4f91c1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x4f91c9` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(ram, 0x8cbcd8, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x4f91cd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4f91d5` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x1000019e, 4), (ram, 0x8cbcd4, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x4f91db` | **BRANCH** | `` | `(ram, 0x4f91fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4f91dd` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x4f91e3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x4f91eb` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(ram, 0x8cbce0, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 401 | `0x4f91ef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x4f91f7` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000018a, 4), (ram, 0x8cbcdc, 4)` | Floating-point addition |
| | | | | | |
| 403 | `0x4f9201` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 404 | `0x4f9201` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4f9201` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4f9201` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000017a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4f9201` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4f9201` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4f9201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x4f9207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 422 | `0x4f9209` | **CBRANCH** | `` | `(ram, 0x4f920f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x4f920b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x4f920d` | **CBRANCH** | `` | `(ram, 0x4f9221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x4f9215` | **FLOAT_ADD** | `(unique, 0x100001b3, 4)` | `(ram, 0x8cbcf4, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x4f921d` | **BRANCH** | `` | `(ram, 0x4f9221, 1)` | Unconditional jump to target address |
| | | | | | |
| 427 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x4f9221` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4f9221` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x4f9221` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000155, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4f9221` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x4f9221` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 443 | `0x4f922a` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100001c6, 4)` | P-code operation |
| 444 | `0x4f922a` | **INT_ZEXT** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 445 | `0x4f922e` | **FLOAT_DIV** | `(unique, 0x100000ed, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000f5, 4)` | Floating-point division |
| | | | | | |
| 446 | `0x4f923e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3727c5ac, 4), (unique, 0x100000ed, 4)` | Floating-point less-than |
| | | | | | |
| 447 | `0x4f9241` | **CBRANCH** | `` | `(ram, 0x4f9279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x4f9248` | **CALL** | `(unique, 0x100002a7, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000ed, 4)` | Direct function call |
| 449 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4f9248` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4f9248` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4f9248` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4f9248` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x4f924d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 463 | `0x4f924d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x4f9253` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6b9e0, 4)` | P-code operation |
| | | | | | |
| 465 | `0x4f925c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| 466 | `0x4f925c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 467 | `0x4f9260` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 468 | `0x4f9262` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 469 | `0x4f926c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2c80000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 470 | `0x4f9277` | **CBRANCH** | `` | `(ram, 0x4f9289, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x4f9279` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 472 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4f9279` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x4f9281` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (ram, 0x8cbcd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (ram, 0x8cbcd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (ram, 0x8cbcdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (ram, 0x8cbce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (ram, 0x8cbce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (ram, 0x8cbce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (ram, 0x8cbcec, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (ram, 0x8cbcf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (ram, 0x8cbcf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (ram, 0x8cbcf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (ram, 0xb6b9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4f9289` | **MULTIEQUAL** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (ram, 0xb7cb64, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x4f9289` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4f9289` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x4f929a` | **CALL** | `` | `(ram, 0x4f8360, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 500 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4f929a` | **INDIRECT** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4f929a` | **INDIRECT** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4f929a` | **INDIRECT** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x4f92a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 513 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4)` | Direct copy/assignment of a value |
| 514 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4)` | Direct copy/assignment of a value |
| 515 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4)` | Direct copy/assignment of a value |
| 516 | `0x4f92a6` | **COPY** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4)` | Direct copy/assignment of a value |
| 517 | `0x4f92a6` | **COPY** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4)` | Direct copy/assignment of a value |
| 518 | `0x4f92a6` | **COPY** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4)` | Direct copy/assignment of a value |
| 519 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4)` | Direct copy/assignment of a value |
| 520 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4)` | Direct copy/assignment of a value |
| 521 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4)` | Direct copy/assignment of a value |
| 522 | `0x4f92a6` | **COPY** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4)` | Direct copy/assignment of a value |
| 523 | `0x4f92a6` | **COPY** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4)` | Direct copy/assignment of a value |
| 524 | `0x4f92a6` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x4f92b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 526 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcd4, 4)` | `(ram, 0x8cbcd4, 4)` | Direct copy/assignment of a value |
| 527 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcd8, 4)` | `(ram, 0x8cbcd8, 4)` | Direct copy/assignment of a value |
| 528 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcdc, 4)` | `(ram, 0x8cbcdc, 4)` | Direct copy/assignment of a value |
| 529 | `0x4f92b2` | **COPY** | `(ram, 0x8cbce0, 4)` | `(ram, 0x8cbce0, 4)` | Direct copy/assignment of a value |
| 530 | `0x4f92b2` | **COPY** | `(ram, 0x8cbce4, 4)` | `(ram, 0x8cbce4, 4)` | Direct copy/assignment of a value |
| 531 | `0x4f92b2` | **COPY** | `(ram, 0x8cbce8, 4)` | `(ram, 0x8cbce8, 4)` | Direct copy/assignment of a value |
| 532 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcec, 4)` | `(ram, 0x8cbcec, 4)` | Direct copy/assignment of a value |
| 533 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcf0, 4)` | `(ram, 0x8cbcf0, 4)` | Direct copy/assignment of a value |
| 534 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcf4, 4)` | `(ram, 0x8cbcf4, 4)` | Direct copy/assignment of a value |
| 535 | `0x4f92b2` | **COPY** | `(ram, 0x8cbcf8, 4)` | `(ram, 0x8cbcf8, 4)` | Direct copy/assignment of a value |
| 536 | `0x4f92b2` | **COPY** | `(ram, 0xb6b9e0, 4)` | `(ram, 0xb6b9e0, 4)` | Direct copy/assignment of a value |
| 537 | `0x4f92b2` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SUB** | Integer subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |