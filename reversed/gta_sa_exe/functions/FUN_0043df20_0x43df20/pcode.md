# P-code Listing: `FUN_0043df20`

> **Function:** `FUN_0043df20` | **Entry:** `0x43df20` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156ced0` | `0x43d350` | — | [method.md](../thunk_FUN_0156ced0_0x43d350/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43df26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d350, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x43df26` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x43df26` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x43df2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x43df30` | **CBRANCH** | `` | `(ram, 0x43df50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x43df3e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96a6ec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x43df4b` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 7 | `0x43df4b` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43df4b` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x43df50` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x43df50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x43df50` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x43df50` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x43df50` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x43df50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43df58` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x43df58` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 17 | `0x43df5b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x43df5b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x43df5b` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| 20 | `0x43df5b` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x43df5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (unique, 0xa2...` | Store value to memory address |
| 22 | `0x43df5b` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x43df5b` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x43df5b` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x969a50, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x43df5b` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 26 | `0x43df5b` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x43df65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 28 | `0x43df65` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43df65` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x43df70` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x43df7c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x43df7e` | **BRANCH** | `` | `(ram, 0x43df90, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x43df85` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x43df87` | **BRANCH** | `` | `(ram, 0x43df90, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x43df8e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x43df90` | **CALL** | `` | `(ram, 0x55c180, 8), (stack, 0xfffffffffffffff4, 4), (cons...` | Direct function call |
| 37 | `0x43df90` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43df90` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43df90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x43df98` | **MULTIEQUAL** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (ram, 0x96a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x43df98` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x43df9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x43dfa2` | **CBRANCH** | `` | `(ram, 0x43dfaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x43dfa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x43dfa8` | **CBRANCH** | `` | `(ram, 0x43dffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x43dfaa` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 47 | `0x43dfaa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x43dfaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 49 | `0x43dfaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x43dfb0` | **CBRANCH** | `` | `(ram, 0x43dfc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x43dfc3` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 52 | `0x43dfc3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x43dfc3` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43dfc3` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 55 | `0x43dfc3` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43dfc3` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x43dfca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 58 | `0x43dfca` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43dfca` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x43dfcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x43dfd2` | **CBRANCH** | `` | `(ram, 0x43dfe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x43dfe4` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 63 | `0x43dfe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x43dfe4` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43dfe4` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 66 | `0x43dfe4` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43dfe4` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x43dff9` | **CALL** | `` | `(ram, 0x55c180, 8)` | Direct function call |
| 69 | `0x43dff9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x43dff9` | **INDIRECT** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43dff9` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 72 | `0x43dff9` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43dff9` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x43dfff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x43dfff` | **COPY** | `(ram, 0x96a6ec, 4)` | `(ram, 0x96a6ec, 4)` | Direct copy/assignment of a value |
| 76 | `0x43dfff` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |