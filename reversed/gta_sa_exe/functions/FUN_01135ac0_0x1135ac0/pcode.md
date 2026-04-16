# P-code Listing: `FUN_01135ac0`

> **Function:** `FUN_01135ac0` | **Entry:** `0x1135ac0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01135a20` | `0x1135a20` | — | [method.md](../FUN_01135a20_0x1135a20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135ac7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1135ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c440, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1135ad3` | **CBRANCH** | `` | `(ram, 0x1135ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x1135ad3` | **COPY** | `(unique, 0x1000001b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1135ad5` | **CALL** | `` | `(ram, 0x1135a20, 8)` | Direct function call |
| 5 | `0x1135ad5` | **INDIRECT** | `(ram, 0x141c440, 1)` | `(ram, 0x141c440, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1135ad5` | **COPY** | `(unique, 0x1000001f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1135ada` | **MULTIEQUAL** | `(ram, 0x141c440, 1)` | `(ram, 0x141c440, 1), (ram, 0x141c440, 1), (ram, 0x141c440...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1135ada` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1135ada` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1135ada` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1135ae0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1135ae6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1135ae8` | **CBRANCH** | `` | `(ram, 0x1135b13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1135aed` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 15 | `0x1135af3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x1135af9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 17 | `0x1135af9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x1135afc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x1135afe` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x1135afe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x1135afe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000027, 4)` | Load value from memory address |
| 22 | `0x1135afe` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 23 | `0x1135afe` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0x141c040, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x1135afe` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1135b0b` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1135b11` | **BRANCH** | `` | `(ram, 0x1135ada, 1)` | Unconditional jump to target address |
| 27 | `0x1135b11` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1135b13` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1135b19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x1135b19` | **COPY** | `(ram, 0x141c440, 1)` | `(ram, 0x141c440, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |