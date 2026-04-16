# P-code Listing: `FUN_014622ec`

> **Function:** `FUN_014622ec` | **Entry:** `0x14622ec` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x30708dc0, 4)` | — | — | Yes |
| `?` | `(ram, 0x42739c, 4)` | — | — | Yes |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14622f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14622fa` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 2 | `0x14622fa` | **INDIRECT** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14622fa` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14622fa` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14622fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1462302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42739c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1462309` | **CBRANCH** | `` | `(ram, 0x1462353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146230b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4273a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1462312` | **CBRANCH** | `` | `(ram, 0x146233c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1462319` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (unique, 0x1000007f, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x1462319` | **INDIRECT** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1462319` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1462319` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1462319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1462319` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0x41e290, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1462324` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x146232b` | **CBRANCH** | `` | `(ram, 0x146233c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x146233c` | **MULTIEQUAL** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (ram, 0x42739c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x146233c` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x146233c` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x146233c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1462348` | **CALLIND** | `(unique, 0x10000090, 4)` | `(const, 0x30708dc0, 4), (ram, 0x4273a8, 4), (const, 0x41e...` | Indirect (virtual/computed) function call |
| 23 | `0x1462348` | **INDIRECT** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1462348` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1462348` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1462348` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1462348` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1462353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42739c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x1462353` | **MULTIEQUAL** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1462353` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (ram, 0x4273a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1462353` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1462353` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x146235a` | **CBRANCH** | `` | `(ram, 0x1462383, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 34 | `0x146235a` | **BOOL_NEGATE** | `(unique, 0x1000008f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 35 | `0x146235c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x42739c, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x146235c` | **INDIRECT** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146235c` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146235c` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146235c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1462367` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x146236b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x146236f` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 43 | `0x146236f` | **INDIRECT** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146236f` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x146236f` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x146236f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146236f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1462381` | **BRANCH** | `` | `(ram, 0x146238d, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x146238d` | **MULTIEQUAL** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4), (ram, 0x42739c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x146238d` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (ram, 0x4273a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x146238d` | **INT_ZEXT** | `(ram, 0x4273ac, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x146238d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1462390` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 54 | `0x1462390` | **COPY** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4)` | Direct copy/assignment of a value |
| 55 | `0x1462390` | **COPY** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x1462390` | **COPY** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x1462390` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1462393` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x1462393` | **COPY** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4)` | Direct copy/assignment of a value |
| 60 | `0x1462393` | **COPY** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4)` | Direct copy/assignment of a value |
| 61 | `0x1462393` | **COPY** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4)` | Direct copy/assignment of a value |
| 62 | `0x1462393` | **COPY** | `(ram, 0x42739c, 4)` | `(ram, 0x42739c, 4)` | Direct copy/assignment of a value |
| 63 | `0x1462393` | **COPY** | `(ram, 0x4273a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x1462393` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 65 | `0x1462393` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |