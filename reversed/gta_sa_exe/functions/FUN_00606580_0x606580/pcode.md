# P-code Listing: `FUN_00606580`

> **Function:** `FUN_00606580` | **Entry:** `0x606580` | **Total ops:** 332

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_00601d70` | `0x601d70` | — | [method.md](../FUN_00601d70_0x601d70/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_004100e0` | `0x4100e0` | — | [method.md](../FUN_004100e0_0x4100e0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_004eea80` | `0x4eea80` | — | [method.md](../FUN_004eea80_0x4eea80/method.md) | No |
| `FUN_004ae6e0` | `0x4ae6e0` | — | [method.md](../FUN_004ae6e0_0x4ae6e0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ae7a0` | `0x4ae7a0` | — | [method.md](../FUN_004ae7a0_0x4ae7a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606580` | **COPY** | `(unique, 0x10000212, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x606586` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x606588` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e9d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x60658d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x60658d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x60659c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x60659e` | **CBRANCH** | `` | `(ram, 0x60687a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6065ad` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x6065ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6065ad` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x6065ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6065ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6065b1` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6065c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 14 | `0x6065c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000216, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6065c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6065c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6065c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6065c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6065c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6065c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6065c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6065c0` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6065c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6065c9` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6065d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 26 | `0x6065d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6065d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6065d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6065d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6065d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6065d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6065d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6065d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6065d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x6065da` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6065e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8)` | Direct function call |
| 37 | `0x6065e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6065e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6065e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6065e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6065e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6065e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6065e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6065e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6065eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6065ee` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6065f4` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 48 | `0x6065f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6065f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x606606` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 51 | `0x606610` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x40c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x60661b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x606623` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x60662b` | **BRANCH** | `` | `(ram, 0x606630, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x606630` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x606630` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x606630` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x606630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x606630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x606630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x606630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x606630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x606630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x606630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x606630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x606634` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 67 | `0x606634` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x606634` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 69 | `0x606634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 70 | `0x606634` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x60663b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x60663d` | **CBRANCH** | `` | `(ram, 0x60671b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x60663d` | **COPY** | `(unique, 0x1000021a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x606645` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 75 | `0x606645` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x606645` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x606645` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x606645` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x606645` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x606645` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x606645` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x606645` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x60664a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x60664c` | **CBRANCH** | `` | `(ram, 0x60671b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x60664c` | **COPY** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x606652` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 87 | `0x606652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x606652` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x606652` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x606652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x606656` | **CBRANCH** | `` | `(ram, 0x60671b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x606656` | **COPY** | `(unique, 0x10000222, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x60665c` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x10000212, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x60665c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x60665c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x60665f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x606661` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 98 | `0x606664` | **CBRANCH** | `` | `(ram, 0x606669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x606666` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 100 | `0x606669` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x606669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x606669` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x606669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x60666c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x60666e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 106 | `0x606671` | **CBRANCH** | `` | `(ram, 0x606676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x606673` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x606676` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x60667c` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 110 | `0x60667c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60667c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60667c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x60667c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60667c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x60667c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x60667c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x60667c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x606685` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x606685` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x606685` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 121 | `0x606685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x60668c` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x60668c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x60668c` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 125 | `0x60668c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x60668f` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x606695` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x606695` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x606695` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 130 | `0x606695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x606698` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 132 | `0x6066a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000cc, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x6066a5` | **CBRANCH** | `` | `(ram, 0x60671b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6066a5` | **COPY** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6066a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x6066a9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 137 | `0x6066ac` | **CBRANCH** | `` | `(ram, 0x6066b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6066ae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 139 | `0x6066b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x6066c4` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x3f333333, 4), (register, 0x...` | Direct function call |
| 141 | `0x6066c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6066c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6066c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6066c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6066c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6066c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6066c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6066c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x6066c9` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000212, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x6066c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6066c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6066cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x6066ce` | **CBRANCH** | `` | `(ram, 0x6066d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6066d0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 155 | `0x6066d3` | **BRANCH** | `` | `(ram, 0x6066d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x6066d5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 157 | `0x6066d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6066d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x6066e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x6066ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4100e0, 8), (register, 0x0, 4), (register, 0x18, ...` | Direct function call |
| 161 | `0x6066ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6066ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6066ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6066ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6066ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6066ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6066ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6066ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x6066f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x6066f3` | **CBRANCH** | `` | `(ram, 0x60671b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6066f3` | **COPY** | `(unique, 0x1000022a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x6066f9` | **CALL** | `(unique, 0x1000025a, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 173 | `0x6066f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6066f9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6066f9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6066f9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6066f9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6066f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6066f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6066f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6066f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000025a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6066fe` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 183 | `0x6066fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 184 | `0x60670a` | **CBRANCH** | `` | `(ram, 0x606719, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x60670c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 186 | `0x606717` | **BRANCH** | `` | `(ram, 0x60671b, 1)` | Unconditional jump to target address |
| 187 | `0x606717` | **COPY** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x60671b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x60671b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000021e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x60671b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x606722` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 199 | `0x60672d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 200 | `0x60672d` | **CBRANCH** | `` | `(ram, 0x606630, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x606737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x60673b` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x60674a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 204 | `0x60674a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x60674a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x60674a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60674a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60674a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x60674a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x60674f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x606751` | **CBRANCH** | `` | `(ram, 0x60682c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x606758` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 213 | `0x606758` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x606758` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x606758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x606758` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x606758` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x606758` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x606760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x606762` | **CBRANCH** | `` | `(ram, 0x60682c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x606768` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x606768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x606768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x60676b` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000212, 4), (const, 0x14, 4)` | Integer addition |
| 225 | `0x60676b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x60676b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x60676e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 228 | `0x606772` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 229 | `0x606776` | **CALL** | `(unique, 0x1000026c, 10)` | `(ram, 0x40fdb0, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 230 | `0x606776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x606776` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x606776` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x606776` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x606776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x606776` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x606776` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000026c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x60677b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f6c49ba, 4)` | P-code operation |
| 238 | `0x60677b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 239 | `0x606789` | **CBRANCH** | `` | `(ram, 0x60682c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x606794` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 241 | `0x606798` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x60679d` | **CALL** | `` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 243 | `0x60679d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x60679d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x60679d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x60679d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x6067a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 248 | `0x6067ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x6067b0` | **CALL** | `` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 250 | `0x6067b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6067b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6067b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6067b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x6067bc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x6067c4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6067cc` | **CALL** | `(unique, 0x10000276, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 257 | `0x6067cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6067cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6067cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6067cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6067cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6067cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6067cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000276, 10)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6067d1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 265 | `0x6067d9` | **CALL** | `(unique, 0x10000280, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 266 | `0x6067d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6067d9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6067d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6067d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6067d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6067d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6067d9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000280, 10)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6067de` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 274 | `0x6067de` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 275 | `0x6067e4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 276 | `0x6067fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 277 | `0x6067fd` | **CBRANCH** | `` | `(ram, 0x60682c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x60680e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4eea80, 8), (unique, 0xa900, 4), (const, 0x0, 4),...` | Direct function call |
| 279 | `0x60680e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x60680e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x60680e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x60680e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x60680e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x60680e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x606816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x606818` | **CBRANCH** | `` | `(ram, 0x60682c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x606827` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 288 | `0x60682a` | **CBRANCH** | `` | `(ram, 0x606878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x60682c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x60682c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x60682c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x60682c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x60682c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x60682c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x606832` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8)` | Direct function call |
| 296 | `0x606832` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x606832` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x606832` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x606832` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x606832` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x606832` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x606842` | **CALL** | `` | `(ram, 0x4ae6e0, 8), (stack, 0xffffffffffffff88, 4), (regi...` | Direct function call |
| 303 | `0x606842` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x606842` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x606842` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x606842` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x606842` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x606842` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x60684f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x606857` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x606862` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 312 | `0x606862` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x606862` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x606862` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x606862` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x606862` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x606862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x60686b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x606873` | **CALL** | `` | `(ram, 0x4ae7a0, 8)` | Direct function call |
| 320 | `0x606873` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x606873` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x606873` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x606873` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x606873` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x606873` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x60687a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x60687e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x606888` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 329 | `0x606888` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 330 | `0x606888` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 331 | `0x606888` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |