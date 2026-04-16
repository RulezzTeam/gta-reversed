# P-code Listing: `FUN_00746870`

> **Function:** `FUN_00746870` | **Entry:** `0x746870` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582bc` | — | — | No |
| `?` | `0x8582c4` | — | — | No |
| `?` | `0x8582c0` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| /winuser.h/tagMSG pack() Structure tagMSG {    0   HWND   4   hwnd   ""    4 ... | /winuser.h/tagMSG pack() Structure tagMSG {    0   HWND   4   hwnd   ""    4   UINT   4   message   ""    8   WPARAM   4   wParam   ""    12   LPARAM   4   lParam   ""    16   DWORD   4   time   ""    20   POINT   8   pt   "" } Length: 28 Alignment: 4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746882` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x746887` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582bc, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 2 | `0x746887` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x746887` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x746889` | **INT_NOTEQUAL** | `(unique, 0x100000d9, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x74688b` | **CBRANCH** | `` | `(ram, 0x7468d6, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74688b` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x74688b` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x74688b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x7468a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7468a5` | **CBRANCH** | `` | `(ram, 0x7468b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7468a7` | **COPY** | `(ram, 0xc17050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7468b1` | **BRANCH** | `` | `(ram, 0x7468c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x7468b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7468b8` | **CALL** | `` | `(ram, 0x8582c4, 8), (unique, 0x7600, 4)` | Direct function call |
| 15 | `0x7468b8` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(unique, 0x100000da, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7468b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000de, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7468ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7468bf` | **CALL** | `` | `(ram, 0x8582c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 19 | `0x7468bf` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7468bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x7468c1` | **MULTIEQUAL** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (ram, 0xc17050, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7468c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000de, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7468c9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7468ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582bc, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 25 | `0x7468ce` | **INDIRECT** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7468ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7468d6` | **COPY** | `(ram, 0xc17050, 4)` | `(unique, 0x100000da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7468da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x7468da` | **COPY** | `(ram, 0xc17050, 4)` | `(ram, 0xc17050, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |