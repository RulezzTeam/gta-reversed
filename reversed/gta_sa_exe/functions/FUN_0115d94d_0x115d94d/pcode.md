# P-code Listing: `FUN_0115d94d`

> **Function:** `FUN_0115d94d` | **Entry:** `0x115d94d` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01162615` | `0x1162615` | — | [method.md](../FUN_01162615_0x1162615/method.md) | No |
| `__math_exit` | `0x11626ab` | — | [method.md](../math_exit_0x11626ab/method.md) | No |
| `FUN_0116262c` | `0x116262c` | — | [method.md](../FUN_0116262c_0x116262c/method.md) | No |
| `__startOneArgErrorHandling` | `0x11625b7` | — | [method.md](../startOneArgErrorHandling_0x11625b7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d956` | **CBRANCH** | `` | `(ram, 0x115d9a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x115d958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a0, 2), (const, 0x27f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x115d95e` | **CBRANCH** | `` | `(ram, 0x115d965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115d960` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162615, 8)` | Direct function call |
| 4 | `0x115d960` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x115d965` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 6 | `0x115d965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x115d965` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x115d965` | **MULTIEQUAL** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (ram, 0x1422850, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x115d96a` | **CBRANCH** | `` | `(ram, 0x115d98b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x115d96e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x115d96e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x115d96e` | **MULTIEQUAL** | `(ram, 0x1422850, 4)` | `(unique, 0x10000042, 4), (ram, 0x1422850, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x115d975` | **CBRANCH** | `` | `(ram, 0x116269e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115d986` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11626ab, 8)` | Direct function call |
| 15 | `0x115d986` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 16 | `0x115d986` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115d986` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115d98b` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| 19 | `0x115d98b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x115d990` | **CBRANCH** | `` | `(ram, 0x115d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x115d992` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 22 | `0x115d992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x115d997` | **CBRANCH** | `` | `(ram, 0x115d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x115d9a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116262c, 8)` | Direct function call |
| 25 | `0x115d9a2` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x115d9a7` | **BRANCH** | `` | `(ram, 0x115d9cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x115d9a9` | **INT_AND** | `(unique, 0xad800, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 28 | `0x115d9a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x115d9ae` | **CBRANCH** | `` | `(ram, 0x115d9a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x115d9b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x115d9b5` | **CBRANCH** | `` | `(ram, 0x115d9a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x115d9b7` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 33 | `0x115d9b7` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x115d9bc` | **CBRANCH** | `` | `(ram, 0x115d96e, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 35 | `0x115d9bc` | **COPY** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x115d9bc` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(ram, 0x1422850, 4), (ram, 0x1422850, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x115d9bc` | **MULTIEQUAL** | `(unique, 0x10000046, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x115d9bc` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x115d9be` | **MULTIEQUAL** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (ram, 0x1422850, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x115d9c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x115d9cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x115d9cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115d9cb` | **MULTIEQUAL** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (ram, 0x1422850, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x115d9d2` | **CBRANCH** | `` | `(ram, 0x116269e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x115d9e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11625b7, 8)` | Direct function call |
| 46 | `0x115d9e3` | **INDIRECT** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x115d9e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x115d9e9` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x116269e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x116269e` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 51 | `0x116269e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x11626aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x11626aa` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 54 | `0x11626aa` | **COPY** | `(ram, 0x1422850, 4)` | `(ram, 0x1422850, 4)` | Direct copy/assignment of a value |
| 55 | `0x11626aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |