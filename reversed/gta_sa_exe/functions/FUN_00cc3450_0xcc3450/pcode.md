# P-code Listing: `FUN_00cc3450`

> **Function:** `FUN_00cc3450` | **Entry:** `0xcc3450` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115c9b8` | `0x115c9b8` | — | [method.md](../FUN_0115c9b8_0x115c9b8/method.md) | No |
| `_vsprintf` | `0x115cad2` | — | [method.md](../vsprintf_0x115cad2/method.md) | No |
| `_fprintf` | `0x115cd35` | — | [method.md](../fprintf_0x115cd35/method.md) | No |
| `_fclose` | `0x115c668` | — | [method.md](../fclose_0x115c668/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| FILE * | FILE | — |
| typedef va_list char * | typedef va_list char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3459` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc345f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139034c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0xcc3466` | **CBRANCH** | `` | `(ram, 0xcc3476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xcc346e` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(ram, 0x139034c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xcc3474` | **BRANCH** | `` | `(ram, 0xcc348e, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0xcc3480` | **CALL** | `(unique, 0x100000a5, 4)` | `(ram, 0x115c9b8, 8), (unique, 0x1000008d, 4), (unique, 0x...` | Direct function call |
| 6 | `0xcc3480` | **INDIRECT** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc3480` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc3480` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x1426290, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0xcc3480` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0x1536ab4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0xcc3480` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xcc348e` | **MULTIEQUAL** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (ram, 0x139034c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0xcc348e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0xcc348e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0xcc3494` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0xcc3497` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0xcc349b` | **CBRANCH** | `` | `(ram, 0xcc34d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcc34a5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0xcc34ac` | **CALL** | `` | `(ram, 0x115cad2, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| 19 | `0xcc34ac` | **INDIRECT** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc34ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc34ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xcc34b4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0xcc34c8` | **CALL** | `` | `(ram, 0x115cd35, 8), (stack, 0xfffffffffffffff4, 4), (uni...` | Direct function call |
| 24 | `0xcc34c8` | **INDIRECT** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcc34c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc34c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc34c8` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0x1536ab8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0xcc34d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139034c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0xcc34d0` | **MULTIEQUAL** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (ram, 0x139034c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0xcc34d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0xcc34d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0xcc34d7` | **CBRANCH** | `` | `(ram, 0xcc34eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xcc34d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0xcc34dd` | **CBRANCH** | `` | `(ram, 0xcc34eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0xcc34e3` | **CALL** | `` | `(ram, 0x115c668, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 36 | `0xcc34e3` | **INDIRECT** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xcc34e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcc34e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0xcc34eb` | **MULTIEQUAL** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4), (ram, 0x139034c, 4), (ram, 0x139034c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0xcc34f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0xcc34f5` | **COPY** | `(ram, 0x139034c, 4)` | `(ram, 0x139034c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |