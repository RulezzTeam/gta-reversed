# P-code Listing: `FUN_00ccaec0`

> **Function:** `FUN_00ccaec0` | **Entry:** `0xccaec0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x171d078f` | — | — | No |
| `?` | `(const, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xccaec5` | **CBRANCH** | `` | `(ram, 0xccaed8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0xccaed1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 2 | `0xccaedb` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0xccaedb` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0xccaedb` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xccaedb` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xccaedb` | **INT_OR** | `(unique, 0x100002fe, 2)` | `(unique, 0x1000030a, 2), (unique, 0x1000030c, 2)` | Bitwise OR |
| 7 | `0xccaedb` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0xccaedb` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0xccaedb` | **INT_OR** | `(unique, 0x100002fa, 2)` | `(unique, 0x100002fe, 2), (unique, 0x10000308, 2)` | Bitwise OR |
| 10 | `0xccaedb` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xccaedb` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xccaedb` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x100002fa, 2), (unique, 0x10000306, 2)` | Bitwise OR |
| 13 | `0xccaedb` | **INT_MULT** | `(unique, 0x10000306, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0xccaedb` | **INT_MULT** | `(unique, 0x10000308, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0xccaedb` | **INT_MULT** | `(unique, 0x1000030a, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0xccaedb` | **INT_MULT** | `(unique, 0x1000030c, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0xccaeed` | **CALL** | `` | `(ram, 0x171d078f, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 18 | `0xccaef1` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0xccaf13` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x36, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xccaf1f` | **COPY** | `(register, 0x0, 4)` | `(const, 0xccaea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xccaf24` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x66320d94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xccaf2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0xccaf2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0xccaf2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0xccaf2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0xccaf31` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 27 | `0xccaf35` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0xccaf39` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 29 | `0xccaf39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0xccaf3e` | **CBRANCH** | `` | `(ram, 0xccaf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0xccaf40` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0xccaf47` | **INT_XOR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89916, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0xccaf57` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000315, 4), (const, 0x89da2, 4)` | Signed integer less-than (<) |
| 34 | `0xccaf57` | **CBRANCH** | `` | `(ram, 0xccaf61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0xccaf57` | **CAST** | `(unique, 0x10000315, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0xccaf5f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 37 | `0xccaf5f` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0xccaf61` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0xccaf78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |