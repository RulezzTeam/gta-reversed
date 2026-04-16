# P-code Listing: `thunk_FUN_01567930`

> **Function:** `thunk_FUN_01567930` | **Entry:** `0x4650f0` | **Total ops:** 424

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_006040c0` | `0x6040c0` | — | [method.md](../FUN_006040c0_0x6040c0/method.md) | No |
| `FUN_00600530` | `0x600530` | — | [method.md](../FUN_00600530_0x600530/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567930` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1567932` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837cd9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156793d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156793d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156795d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1567965` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x1567965` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1567965` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1567965` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1567965` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1567965` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1567965` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1567965` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1567965` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1567965` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1567965` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1567965` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000107, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1567965` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156796c` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6600, 4), (const, 0x99c, 4...` | Direct function call |
| 19 | `0x156796c` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156796c` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156796c` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156796c` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156796c` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156796c` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156796c` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156796c` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156796c` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156796c` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156796c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156796c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156796c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156796c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156796c` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0x4634c0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x156796c` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x4650a0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x156796c` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1567977` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1567981` | **COPY** | `(register, 0xc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1567986` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1567986` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1567986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1567986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1567986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1567988` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 54 | `0x1567988` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1567988` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1567988` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1567988` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1567988` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1567988` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1567988` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1567988` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1567988` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1567988` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1567988` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1567988` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1567988` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1567988` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x1567990` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x1567990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x1567991` | **CBRANCH** | `` | `(ram, 0x1567986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1567995` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x156799c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x156799c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x156799c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x156799c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x156799c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x156799e` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 88 | `0x156799e` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156799e` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156799e` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156799e` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156799e` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156799e` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156799e` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156799e` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156799e` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156799e` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156799e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156799e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156799e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156799e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x15679a6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x15679a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x15679a7` | **CBRANCH** | `` | `(ram, 0x156799c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x15679b1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x15679b8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x15679b8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x15679b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x15679b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x15679b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x15679ba` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 122 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x15679ba` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x15679ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x15679ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x15679ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x15679ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x15679c2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x15679c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x15679c3` | **CBRANCH** | `` | `(ram, 0x15679b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x15679c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x15679cc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x15679cc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x15679cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x15679cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x15679cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x15679ce` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 156 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x15679ce` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x15679ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x15679ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x15679ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x15679ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x15679d6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 171 | `0x15679d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x15679d7` | **CBRANCH** | `` | `(ram, 0x15679cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x15679e6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x15679e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x15679e8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x15679e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x15679e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x15679e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x15679ea` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 190 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x15679ea` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x15679ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x15679ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x15679ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x15679ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x15679f2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x15679f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x15679f3` | **CBRANCH** | `` | `(ram, 0x15679e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x15679f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x15679fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x15679fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x15679fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x15679fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x15679fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x15679fe` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 224 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x15679fe` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x15679fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x15679fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x15679fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x15679fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x1567a06` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x1567a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x1567a07` | **CBRANCH** | `` | `(ram, 0x15679fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x1567a16` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x1567a18` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1567a18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1567a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1567a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1567a18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x1567a1a` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 258 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1567a1a` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1567a1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1567a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1567a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1567a1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x1567a22` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 273 | `0x1567a22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x1567a23` | **CBRANCH** | `` | `(ram, 0x1567a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x1567a27` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x1567a2c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1567a2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1567a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1567a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1567a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x1567a2e` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 292 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1567a2e` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1567a2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1567a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1567a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1567a2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x1567a36` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 307 | `0x1567a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 308 | `0x1567a37` | **CBRANCH** | `` | `(ram, 0x1567a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x1567a46` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x1567a48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1567a48` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1567a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1567a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1567a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x1567a4a` | **CALL** | `` | `(ram, 0x6040c0, 8)` | Direct function call |
| 326 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1567a4a` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1567a4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1567a4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1567a4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1567a4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x1567a52` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 341 | `0x1567a52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x1567a53` | **CBRANCH** | `` | `(ram, 0x1567a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x1567a57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x1567a5c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (ram, 0xc0b020, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (ram, 0xc0b024, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (ram, 0xc0b028, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (ram, 0xc0b02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1567a5c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1567a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1567a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1567a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x1567a5e` | **CALL** | `` | `(ram, 0x600530, 8)` | Direct function call |
| 360 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1567a5e` | **INDIRECT** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1567a5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1567a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1567a5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1567a5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x1567a66` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 375 | `0x1567a66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 376 | `0x1567a67` | **CBRANCH** | `` | `(ram, 0x1567a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x1567a6b` | **COPY** | `(ram, 0xc0afe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x1567a71` | **COPY** | `(ram, 0xc0afe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x1567a77` | **COPY** | `(ram, 0xc0afe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x1567a7d` | **COPY** | `(ram, 0xc0afec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x1567a85` | **COPY** | `(ram, 0xc0aff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x1567a90` | **COPY** | `(ram, 0xc0b01c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x1567a96` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x1567a9b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x1567a9b` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x1567aa0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x1567aa0` | **CBRANCH** | `` | `(ram, 0x1567aa2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 388 | `0x1567aa0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 389 | `0x1567aa0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x10001, 4)` | Store value to memory address |
| 390 | `0x1567aa0` | **BRANCH** | `` | `(ram, 0x1567aa0, 1)` | Unconditional jump to target address |
| 391 | `0x1567aa0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1567aa0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ff, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4), (ram, 0xc0afe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4), (ram, 0xc0afe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4), (ram, 0xc0afe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4), (ram, 0xc0afec, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4), (ram, 0xc0aff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1567aa0` | **INDIRECT** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1567aa0` | **MULTIEQUAL** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4), (ram, 0xc0b01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x1567aa0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x1567aa0` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x1567aa7` | **COPY** | `(ram, 0xc0b020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x1567aae` | **COPY** | `(ram, 0xc0b024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x1567ab6` | **COPY** | `(ram, 0xc0b028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x1567abd` | **COPY** | `(ram, 0xc0b02c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x1567ac4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x1567ace` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 413 | `0x1567ace` | **COPY** | `(ram, 0xc0afe0, 4)` | `(ram, 0xc0afe0, 4)` | Direct copy/assignment of a value |
| 414 | `0x1567ace` | **COPY** | `(ram, 0xc0afe4, 4)` | `(ram, 0xc0afe4, 4)` | Direct copy/assignment of a value |
| 415 | `0x1567ace` | **COPY** | `(ram, 0xc0afe8, 4)` | `(ram, 0xc0afe8, 4)` | Direct copy/assignment of a value |
| 416 | `0x1567ace` | **COPY** | `(ram, 0xc0afec, 4)` | `(ram, 0xc0afec, 4)` | Direct copy/assignment of a value |
| 417 | `0x1567ace` | **COPY** | `(ram, 0xc0aff0, 4)` | `(ram, 0xc0aff0, 4)` | Direct copy/assignment of a value |
| 418 | `0x1567ace` | **COPY** | `(ram, 0xc0b01c, 4)` | `(ram, 0xc0b01c, 4)` | Direct copy/assignment of a value |
| 419 | `0x1567ace` | **COPY** | `(ram, 0xc0b020, 4)` | `(ram, 0xc0b020, 4)` | Direct copy/assignment of a value |
| 420 | `0x1567ace` | **COPY** | `(ram, 0xc0b024, 4)` | `(ram, 0xc0b024, 4)` | Direct copy/assignment of a value |
| 421 | `0x1567ace` | **COPY** | `(ram, 0xc0b028, 4)` | `(ram, 0xc0b028, 4)` | Direct copy/assignment of a value |
| 422 | `0x1567ace` | **COPY** | `(ram, 0xc0b02c, 4)` | `(ram, 0xc0b02c, 4)` | Direct copy/assignment of a value |
| 423 | `0x1567ace` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |