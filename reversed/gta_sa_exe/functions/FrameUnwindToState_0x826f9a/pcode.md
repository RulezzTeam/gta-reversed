# P-code Listing: `___FrameUnwindToState`

> **Function:** `___FrameUnwindToState` | **Entry:** `0x826f9a` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `_inconsistency` | `0x827adf` | — | [method.md](../inconsistency_0x827adf/method.md) | No |
| `__CallSettingFrame@12` | `0x827da0` | — | [method.md](../CallSettingFrame@12_0x827da0/method.md) | No |
| `FUN_0082704d` | `0x82704d` | — | [method.md](../FUN_0082704d_0x82704d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826fa9` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x826fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x826fa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x826faf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| | | | | | |
| 4 | `0x826fb4` | **PTRSUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x826fb9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x826fb9` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x826fb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 8 | `0x826fb9` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 9 | `0x826fb9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x826fc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| 11 | `0x826fc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x826fc5` | **CBRANCH** | `` | `(ram, 0x82702b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x826fca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x826fca` | **CBRANCH** | `` | `(ram, 0x826fd1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x826fcc` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x826fcc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x826fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x826fcf` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x826fcf` | **CBRANCH** | `` | `(ram, 0x826fd6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x826fd1` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| | | | | | |
| 21 | `0x826fd8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x826fdb` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x826fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x826fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x826fde` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x826fde` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x826fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x826fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x826fec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x826fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x826ff0` | **CBRANCH** | `` | `(ram, 0x827007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x826ff2` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x826ff2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x826ff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x826ffb` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x826ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x826ffb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x826ffe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x826ffe` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 40 | `0x826ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x826ffe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x827002` | **CALL** | `` | `(ram, 0x827da0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 43 | `0x82702f` | **CALL** | `` | `(ram, 0x82704d, 8)` | Direct function call |
| | | | | | |
| 44 | `0x827034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x827037` | **CBRANCH** | `` | `(ram, 0x82703e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x827039` | **CALL** | `` | `(ram, 0x827adf, 8)` | Direct function call |
| | | | | | |
| 47 | `0x82703e` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x82703e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 49 | `0x82703e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x827046` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |