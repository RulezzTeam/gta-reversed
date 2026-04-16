# P-code Listing: `FUN_006f6030`

> **Function:** `FUN_006f6030` | **Entry:** `0x6f6030` | **Total ops:** 416

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `0x6d5f10` | — | [method.md](../FUN_006d5f10_0x6d5f10/method.md) | No |
| `FUN_006d6a40` | `0x6d6a40` | — | [method.md](../FUN_006d6a40_0x6d6a40/method.md) | No |
| `FUN_004c5440` | `0x4c5440` | — | [method.md](../FUN_004c5440_0x4c5440/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004c8500` | `0x4c8500` | — | [method.md](../FUN_004c8500_0x4c8500/method.md) | No |
| `FUN_004f7670` | `0x4f7670` | — | [method.md](../FUN_004f7670_0x4f7670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6030` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f6032` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848ac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f603d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f603d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f6055` | **CALL** | `` | `(ram, 0x6d5f10, 8), (stack, 0x8, 4)` | Direct function call |
| 5 | `0x6f6055` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6f6055` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6f6055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f6055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f6055` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f6055` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6f605c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000d...` | Store value to memory address |
| 12 | `0x6f605c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f605c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f605c` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x872370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x6f6062` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x176, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6f6068` | **COPY** | `(register, 0x4, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 17 | `0x6f6068` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6f606d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6f606d` | **CBRANCH** | `` | `(ram, 0x6f606f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f606d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x6f606d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6f606d` | **BRANCH** | `` | `(ram, 0x6f606d, 1)` | Unconditional jump to target address |
| 23 | `0x6f606d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6f606d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x6f606d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6f606d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6f606d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f606d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6f606d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f606d` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6f6073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x6f6073` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f6073` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6f607f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 35 | `0x6f607f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6f607f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f607f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6f6085` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 39 | `0x6f6085` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f6085` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6f6085` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6f608b` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 43 | `0x6f608b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6f608b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x6f608b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6f608f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x6f6095` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6f6095` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xc2b9dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x6f609b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 50 | `0x6f609b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f609b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6f609b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x6f60a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f60a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4)` | Load value from memory address |
| 55 | `0x6f60a1` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xc2baac, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f60a1` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6f60ac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6f60b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x6f60b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6f60b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6f60b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6f60b6` | **CALL** | `` | `(ram, 0x6d6a40, 8), (stack, 0x4, 4)` | Direct function call |
| 63 | `0x6f60b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f60b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f60b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f60b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f60b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6f60bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6f60c5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 70 | `0x6f60c5` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6f60ca` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6f60ca` | **CBRANCH** | `` | `(ram, 0x6f60cc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6f60ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x6f60ca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x6f60ca` | **BRANCH** | `` | `(ram, 0x6f60ca, 1)` | Unconditional jump to target address |
| 76 | `0x6f60ca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6f60ca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6f60ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6f60ca` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6f60ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6f60ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6f60ca` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6f60ca` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x6f60cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6f60cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6f60d1` | **CALL** | `` | `(ram, 0x4c5440, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 87 | `0x6f60d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f60d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6f60d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f60d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f60d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x6f60d9` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001dc, 4), (const, 0x22, 4)` | Integer addition |
| 93 | `0x6f60d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6f60d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23a, 2)` | Integer equality comparison (==) |
| 95 | `0x6f60d9` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x6f60d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6f60e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (const, 0x14, 2)` | Store value to memory address |
| 98 | `0x6f60e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f60e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6f60e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x184, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6f60e6` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6f60ed` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (const, 0x612, 4)` | Integer addition |
| 103 | `0x6f60ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 104 | `0x6f60ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6f60ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6f60ed` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 107 | `0x6f60ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6f60f3` | **CBRANCH** | `` | `(ram, 0x6f6119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6f60ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fa0000...` | Store value to memory address |
| 110 | `0x6f60ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f60ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6f60ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x182, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6f6105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e80000...` | Store value to memory address |
| 114 | `0x6f6105` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6f6105` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6f6105` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x183, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x6f610b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fa0000...` | Store value to memory address |
| 118 | `0x6f610b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f610b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f610b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x188, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x6f6111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e80000...` | Store value to memory address |
| 122 | `0x6f6111` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f6111` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f6111` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x189, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6f6117` | **BRANCH** | `` | `(ram, 0x6f6139, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6f6119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbfa0d97...` | Store value to memory address |
| 127 | `0x6f6119` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f6119` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6f6119` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x182, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6f6123` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x6f6123` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6f6123` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6f6123` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x183, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6f6129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3fa0d97...` | Store value to memory address |
| 135 | `0x6f6129` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f6129` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6f6129` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x188, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6f6133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x6f6133` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6f6133` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6f6133` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x189, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x6f6139` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0x62a, 4)` | Integer addition |
| 143 | `0x6f6139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 144 | `0x6f6139` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f6139` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6f6139` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6f6139` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6f6139` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x6f6139` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6f613f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f8, 4), (const, 0x14, 2)` | Store value to memory address |
| 151 | `0x6f613f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6f613f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f613f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6f613f` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6f6146` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4)` | Load value from memory address |
| 156 | `0x6f6146` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6f6146` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6f614c` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x5b9, 4)` | Integer addition |
| 159 | `0x6f614c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x6f614c` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 161 | `0x6f614c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6f6152` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xd9, 1)` | Bitwise AND |
| | | | | | |
| 163 | `0x6f6155` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 164 | `0x6f6158` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x81, 1)` | Bitwise OR |
| | | | | | |
| 165 | `0x6f615b` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 166 | `0x6f615d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000208, 4), (register, 0x...` | Store value to memory address |
| 167 | `0x6f615d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6f615d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6f615d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6f615d` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6f6163` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (const, 0x5b9, 4)` | Integer addition |
| 172 | `0x6f6163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 173 | `0x6f6163` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6f6163` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f6163` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 176 | `0x6f6163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6f6169` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x5ca, 4)` | Integer addition |
| 178 | `0x6f6169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x6f6169` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f6169` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f6169` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 182 | `0x6f6169` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x6f616f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 184 | `0x6f616f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f616f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f616f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f616f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f616f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x6f6174` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x5cb, 4)` | Integer addition |
| 190 | `0x6f6174` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x6f6174` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 192 | `0x6f6174` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6f617a` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 194 | `0x6f617a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x6f617c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 196 | `0x6f617f` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 197 | `0x6f6181` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0x5cb, 4)` | Integer addition |
| 198 | `0x6f6181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 199 | `0x6f6181` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6f6181` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6f6181` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 202 | `0x6f6181` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6f6187` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 204 | `0x6f6187` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6f6187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6f6187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6f6187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6f6187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x6f618c` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (const, 0x5cb, 4)` | Integer addition |
| 210 | `0x6f618c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 211 | `0x6f618c` | **CAST** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 212 | `0x6f618c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x6f6192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x6f6192` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x6f6195` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 216 | `0x6f6195` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 217 | `0x6f6197` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 218 | `0x6f619c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 219 | `0x6f619f` | **INT_MULT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer multiplication |
| | | | | | |
| 220 | `0x6f61a1` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 221 | `0x6f61a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6f61a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6f61a6` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 224 | `0x6f61ac` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (const, 0x5cb, 4)` | Integer addition |
| 225 | `0x6f61ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 226 | `0x6f61ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6f61ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6f61ac` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 229 | `0x6f61ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6f61b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x6f61b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f61b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6f61b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x173, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x6f61b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4), (const, 0x5, 1)` | Store value to memory address |
| 235 | `0x6f61b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6f61b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6f61b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6f61b8` | **COPY** | `(unique, 0x100001bc, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 239 | `0x6f61b8` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6f61c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 241 | `0x6f61c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6f61c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6f61c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x6f61c9` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 245 | `0x6f61cc` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4), (const, 0x437, 4)` | Integer addition |
| 246 | `0x6f61cc` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6f61d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 248 | `0x6f61d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6f61d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6f61d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x6f61d6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4), (const, 0x436, 4)` | Integer addition |
| 252 | `0x6f61d6` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6f61dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 254 | `0x6f61dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6f61dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6f61dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x171, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x6f61e3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (const, 0x435, 4)` | Integer addition |
| 258 | `0x6f61e3` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6f61ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x6f61f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024c, 4), (const, 0x0, 2)` | Store value to memory address |
| 261 | `0x6f61f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6f61f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6f61f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x172, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x6f61f3` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x6f61fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000250, 4), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x6f61fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6f61fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6f61fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x170, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x6f61fa` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6f6200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x6f6200` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6f6200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6f6200` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x6f6206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x6f6206` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6f6206` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6f6206` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x169, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x6f620c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x6f620c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f620c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f620c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x6f6212` | **CALL** | `` | `(ram, 0x4c8500, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| 283 | `0x6f6212` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f6212` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6f6212` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6f6212` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6f6212` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x6f6217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x6f6217` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x6f621d` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 291 | `0x6f621d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6f621d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x6f6220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 294 | `0x6f6220` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f6220` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f6220` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x6f6228` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 298 | `0x6f6228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x6f6228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6f622d` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x6f622d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6f622f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 303 | `0x6f622f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6f622f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6f622f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6f6235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x6f6237` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x6f623d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 309 | `0x6f623d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6f623d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x6f623f` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 312 | `0x6f623f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x6f623f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6f6242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 315 | `0x6f6242` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f6242` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f6242` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x6f6245` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 319 | `0x6f6245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x6f6245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x6f6248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 322 | `0x6f6248` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6f6248` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6f6248` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x6f624b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 326 | `0x6f624b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6f6251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 328 | `0x6f6251` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6f6251` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6f6251` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x6f625b` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 332 | `0x6f625b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6f625b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6f625e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 335 | `0x6f625e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6f625e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6f625e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6f6264` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 339 | `0x6f6264` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6f6264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6f626f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 342 | `0x6f6272` | **CBRANCH** | `` | `(ram, 0x6f628b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x6f6274` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 344 | `0x6f6274` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x6f6274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6f6277` | **FLOAT_DIV** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point division |
| | | | | | |
| 347 | `0x6f627d` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x6f6283` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 349 | `0x6f6283` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6f6283` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6f6283` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x6f6289` | **BRANCH** | `` | `(ram, 0x6f6294, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x6f628b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 354 | `0x6f628b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x6f628b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6f628e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 357 | `0x6f628e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6f628e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6f628e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x6f6294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x6f6294` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6f6294` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6f6294` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x6f6297` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x36, 4)` | Integer addition |
| 365 | `0x6f6297` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x6f6297` | **CAST** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 367 | `0x6f6297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x6f629a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x6f629a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x6f629d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 371 | `0x6f62a0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 372 | `0x6f62a3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 373 | `0x6f62a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 374 | `0x6f62a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6f62a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6f62a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x6f62a9` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise OR |
| | | | | | |
| 378 | `0x6f62af` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Bitwise OR |
| | | | | | |
| 379 | `0x6f62b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 380 | `0x6f62b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6f62b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6f62b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x6f62bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 384 | `0x6f62bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6f62bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6f62bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x174, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x6f62c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x6f62c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6f62c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6f62c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x175, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x6f62c8` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (const, 0x36, 4)` | Integer addition |
| 392 | `0x6f62c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 393 | `0x6f62c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6f62c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6f62c8` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 396 | `0x6f62c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x6f62cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x6f62cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6f62cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6f62cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x6f62d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000288, 4), (const, 0x0, 1)` | Store value to memory address |
| 402 | `0x6f62d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6f62d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6f62d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6f62d1` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6f62d7` | **CALL** | `` | `(ram, 0x4f7670, 8), (register, 0x4, 4)` | Direct function call |
| 407 | `0x6f62d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6f62d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6f62d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6f62d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6f62d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x6f62e6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x6f62f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 414 | `0x6f62f0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 415 | `0x6f62f0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |