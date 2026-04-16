# P-code Listing: `___wtomb_environ`

> **Function:** `___wtomb_environ` | **Entry:** `0x1471068` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x4188180c, 4)` | — | — | Yes |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `___crtsetenv` | `0x14717fe` | — | [method.md](../crtsetenv_0x14717fe/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x4276e4` | `DAT_004276e4` | read | `.text` | — | — | — | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1471078` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x147107b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x4276e4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x147107d` | **INT_EQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x147107f` | **CBRANCH** | `` | `(ram, 0x14710e3, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 4 | `0x147107f` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x147107f` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x147107f` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e7, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x147107f` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x147107f` | **COPY** | `(unique, 0x100000e7, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1471090` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4188180c, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 10 | `0x1471090` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(unique, 0x100000e2, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1471090` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000da, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1471092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1471097` | **CBRANCH** | `` | `(ram, 0x14710f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x147109a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x147109a` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x147109a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x147109f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14710a5` | **CBRANCH** | `` | `(ram, 0x14710f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14710af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000de, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x14710b3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4188180c, 4), (const, 0x0, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 21 | `0x14710b3` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14710b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14710b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14710b7` | **CBRANCH** | `` | `(ram, 0x14710ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14710b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x14710be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14717fe, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x14710be` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14710be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x14710c3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x14710c7` | **CBRANCH** | `` | `(ram, 0x14710da, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14710c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x14710cc` | **CBRANCH** | `` | `(ram, 0x14710da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14710d1` | **CALL** | `` | `(ram, 0x1469d14, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 34 | `0x14710d1` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14710d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x14710d7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14710da` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14710da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14710da` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x14710dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x14710e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x14710e5` | **COPY** | `(ram, 0x4276e4, 4)` | `(unique, 0x100000e2, 4)` | Direct copy/assignment of a value |
| 43 | `0x14710e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x14710e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14710e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x14710e9` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 47 | `0x14710e9` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 48 | `0x14710e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x14710e9` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 50 | `0x14710e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x14710ed` | **CALL** | `` | `(ram, 0x1469d14, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 52 | `0x14710ed` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14710ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x14710f3` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |