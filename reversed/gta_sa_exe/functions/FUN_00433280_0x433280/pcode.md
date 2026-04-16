# P-code Listing: `FUN_00433280`

> **Function:** `FUN_00433280` | **Entry:** `0x433280` | **Total ops:** 243

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_004325c0` | `0x4325c0` | — | [method.md](../FUN_004325c0_0x4325c0/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_004224e0` | `0x4224e0` | — | [method.md](../FUN_004224e0_0x4224e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433280` | **COPY** | `(unique, 0x10000293, 4)` | `(unique, 0x1000029b, 4)` | Direct copy/assignment of a value |
| 1 | `0x433280` | **COPY** | `(unique, 0x10000297, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 2 | `0x433280` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x43328d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x433290` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x433290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x433290` | **CAST** | `(unique, 0x1000029f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x433290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x433293` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x433293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x433293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x433296` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x433296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x433296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4332a1` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | Floating-point multiplication |
| 15 | `0x4332a1` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 16 | `0x4332a1` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4332a7` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4332a9` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4332ab` | **FLOAT_SQRT** | `(unique, 0x10000066, 4)` | `(unique, 0x10000072, 4)` | Floating-point square root |
| | | | | | |
| 20 | `0x4332ad` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 21 | `0x4332b8` | **CBRANCH** | `` | `(ram, 0x4332d2, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4332ba` | **FLOAT_DIV** | `(unique, 0x10000052, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000066, 4)` | Floating-point division |
| | | | | | |
| 23 | `0x4332c2` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000052, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4332c8` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(unique, 0x10000052, 4), (unique, 0x100002b7, 4)` | Floating-point multiplication |
| 25 | `0x4332c8` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 26 | `0x4332c8` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4332d0` | **BRANCH** | `` | `(ram, 0x4332dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x4332d4` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4332dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x4332dc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000046, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4332dc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x1000005e, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4332e0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 33 | `0x4332e3` | **CBRANCH** | `` | `(ram, 0x433352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4332e5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 35 | `0x4332e8` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000293, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4332e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4332eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4332eb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4332f2` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x4332f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4332f2` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x4332f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4332fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x4332fd` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x433302` | **CALL** | `(unique, 0x100002cb, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000a2, 4), (unique, 0x1...` | Direct function call |
| 46 | `0x433302` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x43330b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x433315` | **CALL** | `(unique, 0x100002d5, 10)` | `(ram, 0x53cc70, 8), (stack, 0x4, 4), (stack, 0x20, 4)` | Direct function call |
| 49 | `0x433315` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x43331a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 51 | `0x43331e` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x10000293, 4), (const, 0x3b9, 4)` | Integer addition |
| 52 | `0x43331e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x43331e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x433327` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x433329` | **CBRANCH** | `` | `(ram, 0x433333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x43332b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x43332d` | **CBRANCH** | `` | `(ram, 0x433333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x43332f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x433331` | **CBRANCH** | `` | `(ram, 0x433357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x433348` | **CALL** | `(unique, 0x100002e3, 10)` | `(ram, 0x4325c0, 8), (unique, 0x10000293, 4), (stack, 0x8,...` | Direct function call |
| 61 | `0x433348` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x433350` | **BRANCH** | `` | `(ram, 0x43335b, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x433352` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 64 | `0x433352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x433355` | **BRANCH** | `` | `(ram, 0x4332eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x433357` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 67 | `0x43335b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 68 | `0x43335b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 69 | `0x43335b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x43335f` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 71 | `0x43335f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 72 | `0x433365` | **FLOAT2FLOAT** | `(unique, 0x100002ed, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 73 | `0x433365` | **CAST** | `(stack, 0x20, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x43336e` | **CBRANCH** | `` | `(ram, 0x433387, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x433370` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 76 | `0x433370` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 77 | `0x433370` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x433376` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 79 | `0x433376` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 80 | `0x433381` | **CBRANCH** | `` | `(ram, 0x433370, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x433387` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 82 | `0x433387` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x43338f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 84 | `0x433392` | **CBRANCH** | `` | `(ram, 0x4333b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4333a0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 86 | `0x4333a0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 87 | `0x4333a0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4333a6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 89 | `0x4333ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 90 | `0x4333b1` | **CBRANCH** | `` | `(ram, 0x4333a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4333b7` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000293, 4), (const, 0x4c, 4)` | Integer addition |
| 92 | `0x4333b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4333b7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4333b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4333ba` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000293, 4), (const, 0x48, 4)` | Integer addition |
| 96 | `0x4333ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4333ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4333bd` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x10000293, 4), (const, 0x44, 4)` | Integer addition |
| 99 | `0x4333bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4333bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4333c2` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x4333c6` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x4333c8` | **FLOAT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x4333cc` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x4333ce` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000129, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x4333d0` | **FLOAT_SQRT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000101, 4)` | Floating-point square root |
| | | | | | |
| 107 | `0x4333e0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x10000109, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x4333e3` | **CBRANCH** | `` | `(ram, 0x433406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4333e5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 110 | `0x4333e5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 111 | `0x4333f0` | **CBRANCH** | `` | `(ram, 0x4333f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4333f2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 113 | `0x4333f4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f333333, 4)` | P-code operation |
| 114 | `0x4333f4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x4333fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 116 | `0x4333ff` | **CBRANCH** | `` | `(ram, 0x433408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x433401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000297, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 118 | `0x433404` | **BRANCH** | `` | `(ram, 0x433408, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x433409` | **CALL** | `(unique, 0x100002fd, 10)` | `(ram, 0x427fe0, 8), (unique, 0x10000293, 4)` | Direct function call |
| 120 | `0x433409` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x433410` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 122 | `0x433415` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000307, 4)` | P-code operation |
| 123 | `0x433415` | **CAST** | `(unique, 0x10000307, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x433419` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 125 | `0x433420` | **CBRANCH** | `` | `(ram, 0x433428, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x433422` | **FLOAT2FLOAT** | `(unique, 0x1000030b, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 127 | `0x433422` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x433426` | **BRANCH** | `` | `(ram, 0x43342a, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x43342a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000030f, 4)` | P-code operation |
| 130 | `0x43342a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0xa900, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x43342a` | **CAST** | `(unique, 0x1000030f, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x433432` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 133 | `0x433435` | **CBRANCH** | `` | `(ram, 0x43343d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x433437` | **FLOAT2FLOAT** | `(unique, 0x10000313, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 135 | `0x433437` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x43343b` | **BRANCH** | `` | `(ram, 0x43343f, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x43343f` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x10000293, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x43343f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x43343f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0xa900, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x43343f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x433442` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x433444` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 143 | `0x433447` | **CBRANCH** | `` | `(ram, 0x433533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x43344d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x433450` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000293, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x433450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x433453` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x433453` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x43345c` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 150 | `0x43345c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x43345c` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 152 | `0x43345c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x433474` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 154 | `0x433474` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x433479` | **CALL** | `(unique, 0x10000327, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000199, 4), (unique, 0x1...` | Direct function call |
| 156 | `0x433479` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000327, 10)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x43347e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 158 | `0x43347e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x433485` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 160 | `0x433488` | **CALL** | `(unique, 0x10000331, 10)` | `(ram, 0x4224e0, 8), (unique, 0xa900, 4)` | Direct function call |
| 161 | `0x433488` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000331, 10)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x43348d` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000293, 4), (const, 0x4c, 4)` | Integer addition |
| 163 | `0x43348d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x43348d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x433490` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000293, 4), (const, 0x48, 4)` | Integer addition |
| 166 | `0x433490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x433490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x433493` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x10000293, 4), (const, 0x44, 4)` | Integer addition |
| 169 | `0x433493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x433493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x43349e` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x4334ae` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4334b2` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x10000293, 4), (const, 0x3d0, 4)` | Integer addition |
| 174 | `0x4334b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x4334b2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x4334b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4334c1` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001ad, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x4334ca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 179 | `0x4334d0` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x4334d4` | **FLOAT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001b5, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x4334d6` | **FLOAT_SQRT** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c1, 4)` | Floating-point square root |
| | | | | | |
| 182 | `0x4334d8` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x4334e2` | **INT2FLOAT** | `(unique, 0xbad00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 184 | `0x4334e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbad00, 10)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x4334e6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100001cd, 4)` | P-code operation |
| 186 | `0x4334e6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x4334ea` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 188 | `0x4334f2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 189 | `0x4334f5` | **CBRANCH** | `` | `(ram, 0x433588, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4334ff` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41c80000, 4), (unique, 0x100001cd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 191 | `0x43350a` | **CBRANCH** | `` | `(ram, 0x43353b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x43350c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 193 | `0x433512` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x433514` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 195 | `0x43351a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 196 | `0x433521` | **CBRANCH** | `` | `(ram, 0x43352b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x433525` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 198 | `0x43352b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x43352f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 200 | `0x43352f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 201 | `0x433531` | **BRANCH** | `` | `(ram, 0x433545, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x433533` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 203 | `0x433533` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x433536` | **BRANCH** | `` | `(ram, 0x433453, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x43353f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x433545` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000293, 4), (const, 0x594, 4)` | Integer addition |
| 207 | `0x433545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x433545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 209 | `0x433545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x43354c` | **CBRANCH** | `` | `(ram, 0x4335c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x43354e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| | | | | | |
| 212 | `0x433556` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 213 | `0x433559` | **CBRANCH** | `` | `(ram, 0x4335c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x43355b` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000293, 4), (const, 0x818, 4)` | Integer addition |
| 215 | `0x43355b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x43355b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x433561` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 218 | `0x433561` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 219 | `0x433569` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x43356c` | **CBRANCH** | `` | `(ram, 0x4335c3, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x433576` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x10000293, 4), (const, 0x818, 4)` | Integer addition |
| 222 | `0x433576` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 223 | `0x433576` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x433580` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000357, 4)` | Store value to memory address |
| 225 | `0x433580` | **CAST** | `(unique, 0x10000357, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x433587` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 227 | `0x433588` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbd4ccccd, 4)` | P-code operation |
| 228 | `0x433588` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x433592` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 230 | `0x433598` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 231 | `0x43359e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 232 | `0x4335a5` | **CBRANCH** | `` | `(ram, 0x4335af, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4335a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 234 | `0x4335af` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 235 | `0x4335af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 236 | `0x4335af` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x4335ba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000035f, 4)` | Store value to memory address |
| 238 | `0x4335ba` | **CAST** | `(unique, 0x1000035f, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4335c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 240 | `0x4335cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x1000035b, 4)` | Store value to memory address |
| 241 | `0x4335cc` | **CAST** | `(unique, 0x1000035b, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x4335d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |