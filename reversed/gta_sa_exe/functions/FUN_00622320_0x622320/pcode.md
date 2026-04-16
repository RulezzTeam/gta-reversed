# P-code Listing: `FUN_00622320`

> **Function:** `FUN_00622320` | **Entry:** `0x622320` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_01564820` | `0x48e0a0` | — | [method.md](../thunk_FUN_01564820_0x48e0a0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622326` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x622328` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f8a1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x62232d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x62232d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x62232d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x62232d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x62233e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x622344` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 8 | `0x622344` | **CBRANCH** | `` | `(ram, 0x62242e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x62234a` | **CBRANCH** | `` | `(ram, 0x6223ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x622350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x622356` | **CBRANCH** | `` | `(ram, 0x6223b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x622358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x62235e` | **CBRANCH** | `` | `(ram, 0x622438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x622366` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 15 | `0x622366` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x622366` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x622366` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x622366` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x622366` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x622374` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x622376` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x62237e` | **CBRANCH** | `` | `(ram, 0x622436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x62238e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xbb8, 4), (const, 0xfa0, 4)` | Direct function call |
| 24 | `0x62238e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x62238e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x62238e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x62238e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x622399` | **CALL** | `(unique, 0x100000bc, 4)` | `(ram, 0x48e0a0, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x622399` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x622399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x622399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x622399` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x622399` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6223a2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6223ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x6223ad` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6223b2` | **CALL** | `(unique, 0x100000b8, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 38 | `0x6223b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6223b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6223b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6223b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6223b2` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 43 | `0x6223b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6223c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6223c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6223ca` | **CBRANCH** | `` | `(ram, 0x622436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6223ce` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 48 | `0x6223ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6223ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6223ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6223ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x6223d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000009...` | Store value to memory address |
| 53 | `0x6223d3` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x6223d9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6223df` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6223ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x6223ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6223ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 59 | `0x6223ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6223ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6223ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6223ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6223ef` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6223fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x6223fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x622405` | **CBRANCH** | `` | `(ram, 0x622436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x622407` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x622407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x622407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x622417` | **CALL** | `(unique, 0x100000b4, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 71 | `0x622417` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x622417` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x622417` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x622417` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x622417` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x622420` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x62242b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x62242b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x622438` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x622438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x62243c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x622447` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x622447` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |