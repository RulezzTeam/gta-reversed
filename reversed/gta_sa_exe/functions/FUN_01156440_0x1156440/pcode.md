# P-code Listing: `FUN_01156440`

> **Function:** `FUN_01156440` | **Entry:** `0x1156440` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156447` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115644e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156455` | **BRANCH** | `` | `(ram, 0x1156460, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x1156457` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x115645a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1156460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1156460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x1156464` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1156472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 9 | `0x115647a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x115647c` | **CBRANCH** | `` | `(ram, 0x115648f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1156482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x115648d` | **BRANCH** | `` | `(ram, 0x115649e, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x1156493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 14 | `0x115649e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x11564a4` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000055, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x11564a4` | **CBRANCH** | `` | `(ram, 0x11564c7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 17 | `0x11564a4` | **CAST** | `(unique, 0x10000055, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x11564a9` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x11564ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x11564b2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x11564b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x11564b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x11564ba` | **CBRANCH** | `` | `(ram, 0x11564c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x11564bf` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x11564c7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x11564ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |