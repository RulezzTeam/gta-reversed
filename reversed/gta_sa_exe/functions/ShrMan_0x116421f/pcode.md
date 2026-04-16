# P-code Listing: `__ShrMan`

> **Function:** `__ShrMan` | **Entry:** `0x116421f` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164231` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer division |
| 1 | `0x1164231` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 2 | `0x116423e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 3 | `0x116423e` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 4 | `0x116423e` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x1164243` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1164245` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (register, 0x4, 1)` | Integer subtraction |
| | | | | | |
| 7 | `0x1164248` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 8 | `0x116424a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x116424d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x116424d` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 11 | `0x116424d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x116424d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x116424d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x116424d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1164252` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x1164259` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 17 | `0x1164259` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x116425e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x1164261` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x1164261` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x1164261` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x18, 4)` | Store value to memory address |
| 22 | `0x1164261` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1164267` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 24 | `0x1164267` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 25 | `0x1164269` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x1164270` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 27 | `0x1164270` | **CBRANCH** | `` | `(ram, 0x116424d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1164274` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1164277` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x2, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x116427a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x116427a` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x116427a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x116427d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x116427d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1164280` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x1164280` | **CBRANCH** | `` | `(ram, 0x1164289, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1164282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x1164284` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x1164284` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x1164284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x1164284` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1164287` | **BRANCH** | `` | `(ram, 0x116428d, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1164289` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x1164289` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x1164289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x1164289` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x116428d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 48 | `0x116428e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x1164291` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 50 | `0x1164293` | **CBRANCH** | `` | `(ram, 0x116427d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1164299` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |