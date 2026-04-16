# P-code Listing: `FUN_00d42820`

> **Function:** `FUN_00d42820` | **Entry:** `0xd42820` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x172480f0` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| short | short | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd42825` | **CBRANCH** | `` | `(ram, 0xd42839, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd42825` | **BOOL_NEGATE** | `(unique, 0x10000053, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd42831` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0xd4283c` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd4283c` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd4283c` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0xd4283c` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0xd4283c` | **INT_OR** | `(unique, 0x100002fd, 2)` | `(unique, 0x10000309, 2), (unique, 0x1000030b, 2)` | Bitwise OR |
| 8 | `0xd4283c` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0xd4283c` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0xd4283c` | **INT_OR** | `(unique, 0x100002f9, 2)` | `(unique, 0x100002fd, 2), (unique, 0x10000307, 2)` | Bitwise OR |
| 11 | `0xd4283c` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0xd4283c` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0xd4283c` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x100002f9, 2), (unique, 0x10000305, 2)` | Bitwise OR |
| 14 | `0xd4283c` | **INT_MULT** | `(unique, 0x10000305, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 15 | `0xd4283c` | **INT_MULT** | `(unique, 0x10000307, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 16 | `0xd4283c` | **INT_MULT** | `(unique, 0x10000309, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 17 | `0xd4283c` | **INT_MULT** | `(unique, 0x1000030b, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 18 | `0xd4284e` | **CALL** | `` | `(ram, 0x172480f0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 19 | `0xd42852` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0xd42874` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x6f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xd42880` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xd42808, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0xd42885` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x750c11df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xd4288f` | **LOAD** | `(unique, 0x10000314, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0xd4288f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0xd4288f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xd4288f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xd4288f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0xd42892` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000318, 4), ...` | Pointer arithmetic with element-size scaling |
| 29 | `0xd42892` | **CAST** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xd42896` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0xd42899` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 32 | `0xd42899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0xd4289e` | **CBRANCH** | `` | `(ram, 0xd4288f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0xd428a0` | **INT_AND** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 35 | `0xd428a0` | **CAST** | `(unique, 0x1000031c, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 36 | `0xd428a0` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0xd428ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0xd428b5` | **CBRANCH** | `` | `(ram, 0xd428be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0xd428bb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0xd428bb` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0xd428be` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0xd428d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |