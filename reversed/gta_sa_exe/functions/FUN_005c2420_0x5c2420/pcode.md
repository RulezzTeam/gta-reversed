# P-code Listing: `FUN_005c2420`

> **Function:** `FUN_005c2420` | **Entry:** `0x5c2420` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `thunk_FUN_008232d8` | `0x4ab240` | — | [method.md](../thunk_FUN_008232d8_0x4ab240/method.md) | No |
| `thunk_FUN_005389b0` | `0x4ab250` | — | [method.md](../thunk_FUN_005389b0_0x4ab250/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_005c1f50` | `0x5c1f50` | — | [method.md](../FUN_005c1f50_0x5c1f50/method.md) | No |
| `_fclose` | `0x4ab260` | — | [method.md](../fclose_0x4ab260/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_004a9cd0` | `0x4a9cd0` | — | [method.md](../FUN_004a9cd0_0x4a9cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |
| int | int | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2438` | **INT_2COMP** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000305, 4)` | Two's complement negation (unary minus) |
| 1 | `0x5c2438` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c2438` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100001b5, 4), (unique, 0x1000009d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3 | `0x5c2438` | **CAST** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5c243a` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5c2440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x5c2440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5c2442` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000309, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c2442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9 | `0x5c2442` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c2445` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c2446` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5c2448` | **CBRANCH** | `` | `(ram, 0x5c2440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5c244a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5c244e` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c244e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5c2451` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 17 | `0x5c2451` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5c2453` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5c2454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x5c2456` | **CBRANCH** | `` | `(ram, 0x5c2451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5c2458` | **INT_2COMP** | `(unique, 0x1000029d, 4)` | `(unique, 0x1000032d, 4)` | Two's complement negation (unary minus) |
| 22 | `0x5c2458` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5c245f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x50, 1)` | Store value to memory address |
| 24 | `0x5c245f` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c245f` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000311, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c245f` | **INT_SUB** | `(unique, 0x100002a9, 4)` | `(const, 0xfffffffc, 4), (unique, 0x1000030d, 4)` | Integer subtraction |
| 27 | `0x5c245f` | **PTRADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100002a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 28 | `0x5c245f` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 29 | `0x5c245f` | **CAST** | `(unique, 0x10000311, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c2464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x43, 1)` | Store value to memory address |
| 31 | `0x5c2464` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c2464` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000319, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c2464` | **INT_SUB** | `(unique, 0x100002b1, 4)` | `(const, 0xfffffffd, 4), (unique, 0x10000315, 4)` | Integer subtraction |
| 34 | `0x5c2464` | **PTRADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100002b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c2464` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 36 | `0x5c2464` | **CAST** | `(unique, 0x10000319, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5c2469` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2e, 1)` | Store value to memory address |
| 38 | `0x5c2469` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c2469` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000321, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5c2469` | **INT_SUB** | `(unique, 0x100002b9, 4)` | `(const, 0xfffffffe, 4), (unique, 0x1000031d, 4)` | Integer subtraction |
| 41 | `0x5c2469` | **PTRADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100002b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c2469` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 43 | `0x5c2469` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5c246e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x74, 1)` | Store value to memory address |
| 45 | `0x5c246e` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c246e` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000329, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c246e` | **INT_SUB** | `(unique, 0x100002c1, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000325, 4)` | Integer subtraction |
| 48 | `0x5c246e` | **PTRADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000201, 4), (unique, 0x100002c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 49 | `0x5c246e` | **CAST** | `(unique, 0x10000325, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 50 | `0x5c246e` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5c2473` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x78, 1)` | Store value to memory address |
| 52 | `0x5c2473` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c2473` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000331, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5c2473` | **PTRADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000211, 4), (unique, 0x1000029d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c2473` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5c2478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x64, 1)` | Store value to memory address |
| 57 | `0x5c2478` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c2478` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000339, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c2478` | **INT_SUB** | `(unique, 0x100002d1, 4)` | `(const, 0x1, 4), (unique, 0x10000335, 4)` | Integer subtraction |
| 60 | `0x5c2478` | **PTRADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x10000221, 4), (unique, 0x100002d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 61 | `0x5c2478` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 62 | `0x5c2478` | **CAST** | `(unique, 0x10000339, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5c247d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x5c247d` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c247d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000341, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5c247d` | **INT_SUB** | `(unique, 0x100002d9, 4)` | `(const, 0x2, 4), (unique, 0x1000033d, 4)` | Integer subtraction |
| 67 | `0x5c247d` | **PTRADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000231, 4), (unique, 0x100002d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c247d` | **CAST** | `(unique, 0x1000033d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 69 | `0x5c247d` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5c2481` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8)` | Direct function call |
| | | | | | |
| 71 | `0x5c2486` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5c248c` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 73 | `0x5c248c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x5c248c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5c248f` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 76 | `0x5c2494` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 77 | `0x5c2494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5c2494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5c2498` | **CALL** | `` | `(ram, 0x731a00, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 80 | `0x5c249d` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 81 | `0x5c24a2` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 82 | `0x5c24a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5c24a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5c24a6` | **CALL** | `` | `(ram, 0x7319c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 85 | `0x5c24b1` | **CALL** | `(unique, 0x10000351, 4)` | `(ram, 0x4ab240, 8), (stack, 0x4, 4), (unique, 0x1000019d, 4)` | Direct function call |
| 86 | `0x5c24b1` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c24b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c24bd` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000355, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 89 | `0x5c24bd` | **CBRANCH** | `` | `(ram, 0x5c24cd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c24bd` | **CAST** | `(unique, 0x10000355, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5c24c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5c24ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 93 | `0x5c24d3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x5c24dc` | **CALL** | `` | `(ram, 0x4ab250, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 95 | `0x5c24e1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5c24e9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x5c24f6` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 98 | `0x5c24f6` | **COPY** | `(unique, 0x100001a1, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5c2500` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5c2509` | **CALL** | `` | `(ram, 0x4ab250, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 101 | `0x5c2513` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x5c251c` | **CALL** | `` | `(ram, 0x4ab250, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 103 | `0x5c2521` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5c2529` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5c2536` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 106 | `0x5c2536` | **COPY** | `(unique, 0x100001a5, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5c253e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b2ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5c2543` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x5c254a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5c254f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x5c254f` | **COPY** | `(unique, 0x100002ed, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 112 | `0x5c254f` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5c2551` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x5c2551` | **CBRANCH** | `` | `(ram, 0x5c2553, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5c2551` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x5c2551` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5c2551` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5c2551` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 119 | `0x5c2551` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 120 | `0x5c2551` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 121 | `0x5c2551` | **CBRANCH** | `` | `(ram, 0x5c2551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5c2551` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5c2551` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5c2551` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000301, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5c2551` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5c2551` | **COPY** | `(unique, 0x100002f1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 127 | `0x5c2551` | **COPY** | `(unique, 0x10000301, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5c2553` | **CBRANCH** | `` | `(ram, 0x5c25bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5c2553` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x5c2560` | **CALL** | `` | `(ram, 0x5c1f50, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 131 | `0x5c256a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x5c2573` | **CALL** | `` | `(ram, 0x4ab250, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 133 | `0x5c257d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x5c2586` | **CALL** | `` | `(ram, 0x4ab250, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| | | | | | |
| 135 | `0x5c258b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x5c2593` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x5c25a0` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 138 | `0x5c25a0` | **COPY** | `(unique, 0x100001a9, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x5c25a8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86b2ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5c25ad` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x5c25b4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5c25b9` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x5c25b9` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 144 | `0x5c25b9` | **COPY** | `(unique, 0x100002f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5c25bb` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x5c25bb` | **CBRANCH** | `` | `(ram, 0x5c25bd, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5c25bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 148 | `0x5c25bb` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5c25bb` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5c25bb` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 151 | `0x5c25bb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x5c25bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 153 | `0x5c25bb` | **CBRANCH** | `` | `(ram, 0x5c25bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5c25bb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5c25bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5c25bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5c25bb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5c25bb` | **COPY** | `(unique, 0x100002e9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 159 | `0x5c25bb` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5c25bd` | **CBRANCH** | `` | `(ram, 0x5c2555, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5c25bd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x5c25c0` | **CALL** | `` | `(ram, 0x4ab260, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 163 | `0x5c25c8` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| | | | | | |
| 164 | `0x5c25d3` | **CALL** | `` | `(ram, 0x4a9cd0, 8)` | Direct function call |
| | | | | | |
| 165 | `0x5c25db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x5c25e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |