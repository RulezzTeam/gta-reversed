# P-code Listing: `__cftoe`

> **Function:** `__cftoe` | **Entry:** `0x11615d0` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__shift` | `0x11615b3` | — | [method.md](../shift_0x11615b3/method.md) | No |
| `__fltout` | `0x11645c9` | — | [method.md](../fltout_0x11645c9/method.md) | No |
| `__fptostr` | `0x1164498` | — | [method.md](../fptostr_0x1164498/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| double * | double | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11615d0` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0x14229b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11615d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x11615dd` | **CBRANCH** | `` | `(ram, 0x1161606, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11615ff` | **CALL** | `` | `(ram, 0x11615b3, 8)` | Direct function call |
| 4 | `0x11615ff` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11615ff` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11615ff` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1161604` | **BRANCH** | `` | `(ram, 0x116163a, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1161609` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x1161609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1161609` | **CAST** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x1161609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x116160c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4)` | Load value from memory address |
| 13 | `0x116160c` | **CAST** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x116160e` | **CALL** | `(unique, 0x100000e1, 4)` | `(ram, 0x11645c9, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 15 | `0x116160e` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x116160e` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x116160e` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x116160e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x116160e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1161619` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x116161f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x116161f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1161622` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x1161629` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100000e5, 4)` | Signed integer less-than (<) |
| 25 | `0x1161629` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x1161629` | **CAST** | `(unique, 0x100000e5, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x116162f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x100000b9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x116162f` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 29 | `0x1161632` | **CALL** | `` | `(ram, 0x1164498, 8), (register, 0x4, 4), (unique, 0x6600,...` | Direct function call |
| 30 | `0x1161632` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1161632` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1161632` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1161632` | **CAST** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x116163a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x116163a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 36 | `0x116163a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x116163a` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x116163a` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x116163a` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1161640` | **CBRANCH** | `` | `(ram, 0x1161646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x1161640` | **COPY** | `(unique, 0x100000d1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1161642` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2d, 1)` | Store value to memory address |
| 43 | `0x1161642` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1161642` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1161642` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1161645` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1161646` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1161646` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1161646` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1161646` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x1161648` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000ed, 4)` | Signed integer less-than (<) |
| 52 | `0x1161648` | **CBRANCH** | `` | `(ram, 0x116165b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x1161648` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x1161648` | **CAST** | `(unique, 0x100000ed, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x116164a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x116164d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x116164f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 58 | `0x116164f` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x116164f` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x116164f` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1161659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x14cafa8, 1)` | Store value to memory address |
| 62 | `0x1161659` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1161659` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1161659` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x116165b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x116165b` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x116165b` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x116165b` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x116165d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x1161668` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x116166d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x100000bd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x116166d` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 73 | `0x1161670` | **CALL** | `(unique, 0x100000f1, 4)` | `(ram, 0x115b460, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 74 | `0x1161670` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1161670` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1161670` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1161670` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0x15464e4, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x1161670` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1161675` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x116167d` | **CBRANCH** | `` | `(ram, 0x1161682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x116167f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x45, 1)` | Store value to memory address |
| 82 | `0x116167f` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x116167f` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x116167f` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1161682` | **LOAD** | `(unique, 0x100000f5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x1161682` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1161682` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1161682` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1161682` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x1161682` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1161685` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x1161686` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 93 | `0x1161686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x1161689` | **CBRANCH** | `` | `(ram, 0x11616b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x116168b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x116168b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x116168e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x116168e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x116168f` | **CBRANCH** | `` | `(ram, 0x1161696, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x1161691` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 101 | `0x1161693` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2d, 1)` | Store value to memory address |
| 102 | `0x1161693` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1161693` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1161693` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x1161696` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x1161696` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1161696` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1161696` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1161696` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x116169a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 111 | `0x116169a` | **CBRANCH** | `` | `(ram, 0x11616a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x11616a0` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer division |
| 113 | `0x11616a0` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 114 | `0x11616a2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 115 | `0x11616a2` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 116 | `0x11616a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 117 | `0x11616a2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x11616a2` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11616a2` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11616a2` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x11616a6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x11616a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x11616a6` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x11616a6` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x11616a6` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x11616aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 127 | `0x11616aa` | **CBRANCH** | `` | `(ram, 0x11616b6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x11616b0` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer division |
| 129 | `0x11616b0` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 130 | `0x11616b2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 131 | `0x11616b2` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 132 | `0x11616b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 133 | `0x11616b2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x11616b2` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11616b2` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11616b2` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x11616b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x11616b6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x11616b6` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 140 | `0x11616b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 141 | `0x11616b6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x11616b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x11616b6` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11616b6` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x11616b6` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11616b6` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x11616b6` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11616b6` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x11616b9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 150 | `0x11616b9` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x11616b9` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x11616b9` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x11616c0` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000f9, 4)` | Return from current function |
| 154 | `0x11616c0` | **COPY** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4)` | Direct copy/assignment of a value |
| 155 | `0x11616c0` | **COPY** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1)` | Direct copy/assignment of a value |
| 156 | `0x11616c0` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |
| 157 | `0x11616c0` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |