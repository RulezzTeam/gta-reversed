# P-code Listing: `FUN_00572ec0`

> **Function:** `FUN_00572ec0` | **Entry:** `0x572ec0` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561aa0` | `0x561aa0` | — | [method.md](../FUN_00561aa0_0x561aa0/method.md) | No |
| `thunk_FUN_004037eb` | `0x40e120` | — | [method.md](../thunk_FUN_004037eb_0x40e120/method.md) | No |
| `FUN_00407be0` | `0x407be0` | — | [method.md](../FUN_00407be0_0x407be0/method.md) | No |
| `FUN_0053c500` | `0x53c500` | — | [method.md](../FUN_0053c500_0x53c500/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007272b0` | `0x7272b0` | — | [method.md](../FUN_007272b0_0x7272b0/method.md) | No |
| `FUN_00727320` | `0x727320` | — | [method.md](../FUN_00727320_0x727320/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_00407bf0` | `0x407bf0` | — | [method.md](../FUN_00407bf0_0x407bf0/method.md) | No |
| `FUN_00561b10` | `0x561b10` | — | [method.md](../FUN_00561b10_0x561b10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572ec3` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 1 | `0x572ec3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x572ec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x572ec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x572ecb` | **CBRANCH** | `` | `(ram, 0x57309e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x572ed3` | **CALL** | `` | `(ram, 0x561aa0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x572edd` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x21000, 4)` | Direct function call |
| | | | | | |
| 7 | `0x572ee2` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x572eeb` | **CALL** | `` | `(ram, 0x53c500, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 9 | `0x572ef0` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 10 | `0x572efa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000230, 4)` | Direct function call |
| 11 | `0x572efa` | **COPY** | `(unique, 0x10000230, 4)` | `(const, 0x86520c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x572f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x572f07` | **CBRANCH** | `` | `(ram, 0x572f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x572f0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x10000234, 4)` | Direct function call |
| 15 | `0x572f0e` | **COPY** | `(unique, 0x10000234, 4)` | `(const, 0x86520c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x572f18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x572f1e` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 18 | `0x572f1e` | **COPY** | `(unique, 0x1000022c, 4)` | `(const, 0x8651f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x572f24` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 20 | `0x572f2a` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 21 | `0x572f32` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8cdf28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x572f40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x572f40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x572f40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x572f43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x572f49` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 27 | `0x572f52` | **CALL** | `` | `(ram, 0x727320, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 28 | `0x572f57` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x572f63` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000254, 4), (const, 0x8cdf90, 4)` | Signed integer less-than (<) |
| 30 | `0x572f63` | **CBRANCH** | `` | `(ram, 0x572f40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x572f63` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x572f65` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| | | | | | |
| 33 | `0x572f6a` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| | | | | | |
| 34 | `0x572f74` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x3000, 4)` | Direct function call |
| | | | | | |
| 35 | `0x572f79` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| | | | | | |
| 36 | `0x572f82` | **CALL** | `` | `(ram, 0x53c500, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 37 | `0x572f87` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 38 | `0x572f91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000224, 4)` | Direct function call |
| 39 | `0x572f91` | **COPY** | `(unique, 0x10000224, 4)` | `(const, 0x8651ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x572f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x572f9e` | **CBRANCH** | `` | `(ram, 0x572faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x572fa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x10000228, 4)` | Direct function call |
| 43 | `0x572fa5` | **COPY** | `(unique, 0x10000228, 4)` | `(const, 0x8651ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x572faf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x572fb5` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 46 | `0x572fb5` | **COPY** | `(unique, 0x10000220, 4)` | `(const, 0x8651d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x572fbb` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 48 | `0x572fc1` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 49 | `0x572fc9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8cdfe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x572fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x572fd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x572fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x572fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x572fdd` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 55 | `0x572fe6` | **CALL** | `` | `(ram, 0x727320, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 56 | `0x572feb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x572ff7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000258, 4), (const, 0x8cdff0, 4)` | Signed integer less-than (<) |
| 58 | `0x572ff7` | **CBRANCH** | `` | `(ram, 0x572fd4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x572ff7` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x572ff9` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| | | | | | |
| 61 | `0x572ffe` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| | | | | | |
| 62 | `0x573008` | **CALL** | `` | `(ram, 0x40e120, 8), (const, 0x4c000, 4)` | Direct function call |
| | | | | | |
| 63 | `0x57300d` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| | | | | | |
| 64 | `0x573012` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 65 | `0x57301c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000218, 4)` | Direct function call |
| 66 | `0x57301c` | **COPY** | `(unique, 0x10000218, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x573026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x573029` | **CBRANCH** | `` | `(ram, 0x57303a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x573030` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x1000021c, 4)` | Direct function call |
| 70 | `0x573030` | **COPY** | `(unique, 0x1000021c, 4)` | `(const, 0x8651c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x57303a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x573040` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 73 | `0x573040` | **COPY** | `(unique, 0x10000214, 4)` | `(const, 0x8651b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x573046` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 75 | `0x57304c` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 76 | `0x573054` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8cdf90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x573060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x573060` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x573060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x573063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x573069` | **CALL** | `` | `(ram, 0x7272b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 82 | `0x573072` | **CALL** | `` | `(ram, 0x727320, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 83 | `0x573077` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x573083` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000025c, 4), (const, 0x8cdfd0, 4)` | Signed integer less-than (<) |
| 85 | `0x573083` | **CBRANCH** | `` | `(ram, 0x573060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 86 | `0x573083` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x573085` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| | | | | | |
| 88 | `0x57308a` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| | | | | | |
| 89 | `0x573091` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 90 | `0x573091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 91 | `0x573091` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x573099` | **CALL** | `` | `(ram, 0x561b10, 8)` | Direct function call |
| 93 | `0x573099` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 94 | `0x57309f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |