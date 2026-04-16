# P-code Listing: `FUN_00541dd7`

> **Function:** `FUN_00541dd7` | **Entry:** `0x541dd7` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053f3c0` | `0x53f3c0` | — | [method.md](../FUN_0053f3c0_0x53f3c0/method.md) | No |
| `FUN_00746a10` | `0x746a10` | — | [method.md](../FUN_00746a10_0x746a10/method.md) | No |
| `FUN_0052dd90` | `0x52dd90` | — | [method.md](../FUN_0052dd90_0x52dd90/method.md) | No |
| `FUN_00531140` | `0x531140` | — | [method.md](../FUN_00531140_0x531140/method.md) | No |
| `FUN_005314a0` | `0x5314a0` | — | [method.md](../FUN_005314a0_0x5314a0/method.md) | No |
| `FUN_00541c40` | `0x541c40` | — | [method.md](../FUN_00541c40_0x541c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541dd7` | **CALL** | `` | `(ram, 0x53f3c0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x541dde` | **CALL** | `` | `(ram, 0x746a10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x541deb` | **CALL** | `` | `(ram, 0x52dd90, 8)` | Direct function call |
| | | | | | |
| 3 | `0x541df5` | **CALL** | `` | `(ram, 0x531140, 8)` | Direct function call |
| | | | | | |
| 4 | `0x541dff` | **CALL** | `` | `(ram, 0x5314a0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x541e0b` | **CALL** | `` | `(ram, 0x541c40, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x541e17` | **CALL** | `` | `(ram, 0x541c40, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 7 | `0x541e1c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x541e21` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb73190, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x541e26` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb72f20, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x541e26` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000095, 4)` | Direct copy/assignment of a value |
| 11 | `0x541e26` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 12 | `0x541e26` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 13 | `0x541e26` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x541e2b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x541e2b` | **CBRANCH** | `` | `(ram, 0x541e2d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x541e2b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x541e2b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 18 | `0x541e2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 19 | `0x541e2b` | **BRANCH** | `` | `(ram, 0x541e2b, 1)` | Unconditional jump to target address |
| 20 | `0x541e2b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x541e2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x541e2b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x541e2b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x541e2b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x541e2b` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 26 | `0x541e2b` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x541e2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x541e32` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb72cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x541e37` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb73190, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x541e37` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 31 | `0x541e37` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| 32 | `0x541e37` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x541e3c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x541e3c` | **CBRANCH** | `` | `(ram, 0x541e3e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x541e3c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x541e3c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x541e3c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 38 | `0x541e3c` | **BRANCH** | `` | `(ram, 0x541e3c, 1)` | Unconditional jump to target address |
| 39 | `0x541e3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x541e3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x541e3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x541e3c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x541e3c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x541e3c` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 45 | `0x541e3c` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x541e40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |