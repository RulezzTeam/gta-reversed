# P-code Listing: `FUN_014c43f5`

> **Function:** `FUN_014c43f5` | **Entry:** `0x14c43f5` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060dc, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060d8, 4)` | — | — | Yes |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c4464` | `0x14c4464` | — | [method.md](../FUN_014c4464_0x14c4464/method.md) | No |
| `FUN_014c1e17` | `0x14c1e17` | — | [method.md](../FUN_014c1e17_0x14c1e17/method.md) | No |
| `?` | `(unique, 0x10000081, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c43f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c43fe` | **CBRANCH** | `` | `(ram, 0x14c4413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c4407` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x14c4407` | **CBRANCH** | `` | `(ram, 0x14c4462, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c440c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x7b, 4)` | Signed integer less-than (<) |
| 5 | `0x14c440c` | **CBRANCH** | `` | `(ram, 0x14c4462, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14c440e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x14c4412` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x14c4412` | **COPY** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4)` | Direct copy/assignment of a value |
| 9 | `0x14c4412` | **COPY** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4)` | Direct copy/assignment of a value |
| 10 | `0x14c4412` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 11 | `0x14c4412` | **COPY** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14c441b` | **CALLIND** | `` | `(ram, 0x100060dc, 4), (unique, 0x10000075, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x14c441b` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14c441b` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c441b` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c441b` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c441b` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x10009dd8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x14c441b` | **COPY** | `(unique, 0x10000081, 4)` | `(ram, 0x100060d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14c4421` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009dd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x14c442d` | **CBRANCH** | `` | `(ram, 0x14c443d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14c4430` | **CALLIND** | `` | `(ram, 0x100060d8, 4), (unique, 0x10000079, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x14c4430` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c4430` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c4430` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c4430` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c4430` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x10009dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x14c4434` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x13, 4)` | Direct function call |
| 28 | `0x14c4434` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c4434` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c4434` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c4434` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14c443d` | **MULTIEQUAL** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (ram, 0x100060d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c443d` | **MULTIEQUAL** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (ram, 0x100060dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14c443d` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14c443d` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x14c4441` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4464, 8), (stack, 0x0, 4)` | Direct function call |
| 37 | `0x14c4441` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c4441` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c4441` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c4441` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x14c444d` | **CBRANCH** | `` | `(ram, 0x14c4459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x14c4451` | **CALL** | `` | `(ram, 0x14c1e17, 8), (const, 0x13, 4)` | Direct function call |
| 43 | `0x14c4451` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c4451` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c4451` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c4451` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x14c4457` | **BRANCH** | `` | `(ram, 0x14c445c, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x14c445a` | **CALLIND** | `` | `(unique, 0x10000081, 4), (unique, 0x1000007d, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x14c445a` | **INDIRECT** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c445a` | **INDIRECT** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c445a` | **INDIRECT** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c445a` | **INDIRECT** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c445a` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x10009dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x14c4462` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x0, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c4462` | **MULTIEQUAL** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4), (ram, 0x100060d8, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c4462` | **MULTIEQUAL** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4), (ram, 0x100060dc, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c4462` | **MULTIEQUAL** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4), (ram, 0x10009c54, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c4462` | **MULTIEQUAL** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4), (ram, 0x10009dd4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c4463` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x14c4463` | **COPY** | `(ram, 0x100060d8, 4)` | `(ram, 0x100060d8, 4)` | Direct copy/assignment of a value |
| 61 | `0x14c4463` | **COPY** | `(ram, 0x100060dc, 4)` | `(ram, 0x100060dc, 4)` | Direct copy/assignment of a value |
| 62 | `0x14c4463` | **COPY** | `(ram, 0x10009c54, 4)` | `(ram, 0x10009c54, 4)` | Direct copy/assignment of a value |
| 63 | `0x14c4463` | **COPY** | `(ram, 0x10009dd4, 4)` | `(ram, 0x10009dd4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |