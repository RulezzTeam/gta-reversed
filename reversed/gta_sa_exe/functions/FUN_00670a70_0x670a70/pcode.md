# P-code Listing: `FUN_00670a70`

> **Function:** `FUN_00670a70` | **Entry:** `0x670a70` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0066d550` | `0x66d550` | — | [method.md](../FUN_0066d550_0x66d550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x670a70` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x670a70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x670a70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x670a73` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x670a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x670a73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x670a76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x670a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x670a7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x670a7f` | **CBRANCH** | `` | `(ram, 0x670a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x670a81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x670a87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x670a89` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 13 | `0x670a89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x670a89` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x670a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x670a8e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x670a91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x670a93` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 19 | `0x670a93` | **CBRANCH** | `` | `(ram, 0x670a9e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x670a95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x670a9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x670a9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x670a9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x670a9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x670a9e` | **CBRANCH** | `` | `(ram, 0x670aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x670aa2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x670aa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x670aa9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x670aab` | **CBRANCH** | `` | `(ram, 0x670a9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x670aad` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x670aad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x670aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x670ab1` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 34 | `0x670ab1` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x670ab1` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 36 | `0x670ab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 37 | `0x670ab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x670ab8` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 39 | `0x670ab8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x670ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x670abe` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x670ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 43 | `0x670ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x670acd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x670acd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x670ace` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x670ad2` | **CBRANCH** | `` | `(ram, 0x670ac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x670ad4` | **CALL** | `` | `(ram, 0x66d550, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| 49 | `0x670ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x1c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x670ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0xc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x670ad4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x670ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x670ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x670ad9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x670adb` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 56 | `0x670adb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x670adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x670ae4` | **BRANCH** | `` | `(ram, 0x670a70, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |