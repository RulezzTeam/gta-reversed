# P-code Listing: `FUN_00720fd0`

> **Function:** `FUN_00720fd0` | **Entry:** `0x720fd0` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720fd2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x720fd4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc80258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x720fe0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x720fe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x720fe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x720fe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x720fe3` | **CBRANCH** | `` | `(ram, 0x720ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x720fe5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x720fe8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x720fee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000ad, 4), (const, 0xc802e4, 4)` | Signed integer less-than (<) |
| 10 | `0x720fee` | **CBRANCH** | `` | `(ram, 0x720fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 11 | `0x720fee` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x720ff0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x720ff5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x720ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x720ff9` | **CBRANCH** | `` | `(ram, 0x721000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x720ffb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x720fff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x721014` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x721017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 20 | `0x721017` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xc8025c, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x721017` | **INT_MULT** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer multiplication |
| 22 | `0x721017` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000071, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x72101e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x721022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 25 | `0x721022` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xc80260, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x721022` | **INT_MULT** | `(unique, 0x1000007d, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer multiplication |
| 27 | `0x721022` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000007d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x72102e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 29 | `0x72102e` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xc80264, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x72102e` | **INT_MULT** | `(unique, 0x10000085, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer multiplication |
| 31 | `0x72102e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000085, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x721034` | **CALL** | `(unique, 0x10000095, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| 33 | `0x721034` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x721039` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 35 | `0x721039` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x72103d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x721041` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x721041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000099, 4), (register, 0x...` | Store value to memory address |
| 39 | `0x721041` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xc80268, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x721041` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x72104d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 42 | `0x721052` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x721052` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x721052` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x721052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x721057` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x721061` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 48 | `0x721061` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4), (register, 0x...` | Store value to memory address |
| 49 | `0x721061` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xc8026c, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x721061` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x721067` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 52 | `0x72106c` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 53 | `0x72106c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x72106c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x72106c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x721070` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 57 | `0x721070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (register, 0x...` | Store value to memory address |
| 58 | `0x721070` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xc80270, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x721070` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x721076` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x721076` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x721076` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xc80258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x72107f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x721083` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |