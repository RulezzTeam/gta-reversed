# P-code Listing: `FUN_01168630`

> **Function:** `FUN_01168630` | **Entry:** `0x1168630` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168633` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ad4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x116863a` | **CBRANCH** | `` | `(ram, 0x1168640, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x116863c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x116863e` | **BRANCH** | `` | `(ram, 0x11686b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1168640` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ac0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1168647` | **CBRANCH** | `` | `(ram, 0x116866f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1168658` | **CALL** | `` | `(ram, 0x115ae00, 8), (ram, 0x1422ac0, 4), (const, 0x0, 4)...` | Direct function call |
| 7 | `0x1168658` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1168658` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1168658` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1168658` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1168658` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1168658` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1168667` | **CALL** | `` | `(ram, 0x115b39d, 8), (ram, 0x1422ac0, 4)` | Direct function call |
| 14 | `0x1168667` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1168667` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1168667` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1168667` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1168667` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1168667` | **INDIRECT** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x116866f` | **COPY** | `(ram, 0x1422ad4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1168679` | **COPY** | `(ram, 0x1422ac4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1168683` | **COPY** | `(ram, 0x1422ac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x116868d` | **COPY** | `(ram, 0x1422acc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1168697` | **COPY** | `(ram, 0x1422ad0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11686a1` | **COPY** | `(ram, 0x1422ac0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x11686ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11686b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (ram, 0x1422ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (ram, 0x1422ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (ram, 0x1422ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (ram, 0x1422acc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (ram, 0x1422ad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11686b0` | **MULTIEQUAL** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4), (ram, 0x1422ad4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x11686b1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x11686b1` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |
| 36 | `0x11686b1` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 37 | `0x11686b1` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4)` | Direct copy/assignment of a value |
| 38 | `0x11686b1` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 39 | `0x11686b1` | **COPY** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4)` | Direct copy/assignment of a value |
| 40 | `0x11686b1` | **COPY** | `(ram, 0x1422ad4, 4)` | `(ram, 0x1422ad4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |