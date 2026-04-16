# P-code Listing: `FUN_0040afaa`

> **Function:** `FUN_0040afaa` | **Entry:** `0x40afaa` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00611b90` | `0x611b90` | — | [method.md](../FUN_00611b90_0x611b90/method.md) | No |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `FUN_00611c20` | `0x611c20` | — | [method.md](../FUN_00611c20_0x611c20/method.md) | No |
| `thunk_FUN_015704a0` | `0x407dd0` | — | [method.md](../thunk_FUN_015704a0_0x407dd0/method.md) | No |
| `FUN_00611bb0` | `0x611bb0` | — | [method.md](../FUN_00611bb0_0x611bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40afaa` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0e9f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x40afaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x40afaf` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 3 | `0x40afaf` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| 4 | `0x40afaf` | **CAST** | `(unique, 0x100000e6, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x40afb3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x40afb3` | **CBRANCH** | `` | `(ram, 0x40afb5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40afb3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x40afb3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 9 | `0x40afb3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 10 | `0x40afb3` | **BRANCH** | `` | `(ram, 0x40afb3, 1)` | Unconditional jump to target address |
| 11 | `0x40afb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x40afb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x40afb3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x40afb3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x40afb3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x40afb3` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 17 | `0x40afb3` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x40afb5` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4)` | Load value from memory address |
| 19 | `0x40afb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (unique, 0x13...` | Store value to memory address |
| 20 | `0x40afb5` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 21 | `0x40afb5` | **CAST** | `(unique, 0x100000ee, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x40afb7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x40afbc` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0e9c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x40afc1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x40afc1` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 26 | `0x40afc1` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000f2, 4)` | Direct copy/assignment of a value |
| 27 | `0x40afc1` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x40afc5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x40afc5` | **CBRANCH** | `` | `(ram, 0x40afc7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x40afc5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x40afc5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x40afc5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x40afc5` | **BRANCH** | `` | `(ram, 0x40afc5, 1)` | Unconditional jump to target address |
| 34 | `0x40afc5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x40afc5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x40afc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x40afc5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x40afc5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x40afc5` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x40afc5` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x40afcc` | **LOAD** | `(unique, 0x13b00, 2)` | `(const, 0x1a1, 4), (unique, 0x100000f6, 4)` | Load value from memory address |
| 42 | `0x40afcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4), (unique, 0x13...` | Store value to memory address |
| 43 | `0x40afcc` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 44 | `0x40afcc` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x40afce` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| | | | | | |
| 46 | `0x40afd8` | **CALL** | `` | `(ram, 0x611b90, 8)` | Direct function call |
| | | | | | |
| 47 | `0x40afe1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x40afe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| | | | | | |
| 49 | `0x40afea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x40afea` | **CBRANCH** | `` | `(ram, 0x40b027, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x40aff0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x40aff5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 53 | `0x40affd` | **CALL** | `` | `(ram, 0x407dd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 54 | `0x40b014` | **CALL** | `` | `(ram, 0x611bb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 55 | `0x40b01d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x40b01e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| | | | | | |
| 57 | `0x40b025` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 58 | `0x40b025` | **CBRANCH** | `` | `(ram, 0x40aff0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x40b02b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x40b02d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| | | | | | |
| 61 | `0x40b034` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x40b034` | **CBRANCH** | `` | `(ram, 0x40b06d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x40b036` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x40b03b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c20, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 65 | `0x40b043` | **CALL** | `` | `(ram, 0x407dd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 66 | `0x40b05a` | **CALL** | `` | `(ram, 0x611bb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 67 | `0x40b063` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x40b064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611c30, 8)` | Direct function call |
| | | | | | |
| 69 | `0x40b06b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 70 | `0x40b06b` | **CBRANCH** | `` | `(ram, 0x40b036, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x40b072` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |