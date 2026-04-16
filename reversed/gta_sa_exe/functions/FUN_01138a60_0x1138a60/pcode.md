# P-code Listing: `FUN_01138a60`

> **Function:** `FUN_01138a60` | **Entry:** `0x1138a60` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137d70` | `0x1137d70` | — | [method.md](../FUN_01137d70_0x1137d70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1138a69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1138a6d` | **CBRANCH** | `` | `(ram, 0x1138a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1138a6f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1138a7b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1138a8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d70, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| | | | | | |
| 5 | `0x1138a97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1138a99` | **CBRANCH** | `` | `(ram, 0x1138a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1138a9f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1138aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1138aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 10 | `0x1138aa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x1138aa2` | **CAST** | `(unique, 0x10000037, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1138aa6` | **CBRANCH** | `` | `(ram, 0x1138b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1138aab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x1138aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003b, 4)` | Load value from memory address |
| 15 | `0x1138aab` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 16 | `0x1138aab` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1138aaf` | **CBRANCH** | `` | `(ram, 0x1138b00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1138ab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x1138ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4)` | Load value from memory address |
| 20 | `0x1138ab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 21 | `0x1138ab4` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1138ab8` | **CBRANCH** | `` | `(ram, 0x1138af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1138abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1138abd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 25 | `0x1138abd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 26 | `0x1138abd` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1138ac1` | **CBRANCH** | `` | `(ram, 0x1138af5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1138ac6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x1138ac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000047, 4)` | Load value from memory address |
| 30 | `0x1138ac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 31 | `0x1138ac6` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1138aca` | **CBRANCH** | `` | `(ram, 0x1138aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1138acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1138acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4)` | Load value from memory address |
| 35 | `0x1138acf` | **CAST** | `(unique, 0x1000004b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1138ad2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x1138ae1` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x887, 4)` | Unsigned integer less-than (<) |
| 38 | `0x1138ae1` | **CBRANCH** | `` | `(ram, 0x1138aea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1138ae3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1138ae8` | **BRANCH** | `` | `(ram, 0x1138b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1138aea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1138aec` | **BRANCH** | `` | `(ram, 0x1138b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1138aee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1138af3` | **BRANCH** | `` | `(ram, 0x1138b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x1138af5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1138af7` | **BRANCH** | `` | `(ram, 0x1138b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1138af9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x1138afe` | **BRANCH** | `` | `(ram, 0x1138b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x1138b00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1138b02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1138b02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1138b05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x1138b05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |