# P-code Listing: `FUN_0082ad3f`

> **Function:** `FUN_0082ad3f` | **Entry:** `0x82ad3f` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `__lock` | `0x82adbe` | — | [method.md](../lock_0x82adbe/method.md) | No |
| `___crtInitCritSecAndSpinCount` | `0x833ba6` | — | [method.md](../crtInitCritSecAndSpinCount_0x833ba6/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_0082ad12` | `0x82ad12` | — | [method.md](../FUN_0082ad12_0x82ad12/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | typedef LPCRITICAL_SECTION PRTL_CRITICAL_SECTION | — |
| LPCRITICAL_SECTION * | LPCRITICAL_SECTION | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ad46` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x8e31c0, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x82ad46` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 2 | `0x82ad46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x82ad4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x82ad4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x82ad50` | **CBRANCH** | `` | `(ram, 0x82ad57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82ad54` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82ad55` | **BRANCH** | `` | `(ram, 0x82adbb, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x82ad5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 9 | `0x82ad61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x82ad64` | **CBRANCH** | `` | `(ram, 0x82ad75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82ad66` | **CALL** | `(unique, 0x10000088, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 12 | `0x82ad66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82ad6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x82ad71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x82ad73` | **BRANCH** | `` | `(ram, 0x82adba, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x82ad77` | **CALL** | `` | `(ram, 0x82adbe, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 17 | `0x82ad7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x82ad7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x82ad80` | **CBRANCH** | `` | `(ram, 0x82ada8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x82ad88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x833ba6, 8), (register, 0x0, 4), (const, 0xfa0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x82ad8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x82ad91` | **CBRANCH** | `` | `(ram, 0x82ada4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82ad94` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 24 | `0x82ad94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 25 | `0x82ada4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x82ada9` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x0, 4)` | Direct function call |
| 27 | `0x82ada9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 28 | `0x82adb1` | **CALL** | `` | `(ram, 0x82ad12, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 29 | `0x82adb9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82adbb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x82adbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |