# P-code Listing: `FUN_00697b76`

> **Function:** `FUN_00697b76` | **Entry:** `0x697b76` | **Total ops:** 407

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_0156f220` | `0x48de70` | — | [method.md](../thunk_FUN_0156f220_0x48de70/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_01562630` | `0x48e750` | — | [method.md](../thunk_FUN_01562630_0x48e750/method.md) | No |
| `thunk_FUN_01566240` | `0x48e970` | — | [method.md](../thunk_FUN_01566240_0x48e970/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |
| `FUN_0053cdc0` | `0x53cdc0` | — | [method.md](../FUN_0053cdc0_0x53cdc0/method.md) | No |
| `thunk_FUN_0156b180` | `0x48e4f0` | — | [method.md](../thunk_FUN_0156b180_0x48e4f0/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697b76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x697b78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x697b7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x697b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x697b98` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x387, 4)` | Signed integer less-than (<) |
| 13 | `0x697b98` | **CBRANCH** | `` | `(ram, 0x697db5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x697b98` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x697b9e` | **CBRANCH** | `` | `(ram, 0x697d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x697ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x697baa` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x19e, 4)` | Signed integer less-than (<) |
| 18 | `0x697baa` | **CBRANCH** | `` | `(ram, 0x697cb7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x697bb0` | **CBRANCH** | `` | `(ram, 0x697c6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x697bb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x697bbc` | **CBRANCH** | `` | `(ram, 0x697c02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x697bbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x697bc4` | **CBRANCH** | `` | `(ram, 0x697dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x697bcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 25 | `0x697bcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x697bcc` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x697bcc` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x697bcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fd, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x697bcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x697bcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x697bcc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x697bcc` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x697bd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x697bda` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x697be2` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x697bea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48de70, 8)` | Direct function call |
| 37 | `0x697bea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x697bea` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x697bea` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x697bea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x697bea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x697bea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x697bea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x697bf5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x697bff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x697bff` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 47 | `0x697bff` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 48 | `0x697bff` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 49 | `0x697bff` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x697c06` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 51 | `0x697c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x697c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x697c0c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x697c0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x697c10` | **CBRANCH** | `` | `(ram, 0x697c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x697c10` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x697c12` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 58 | `0x697c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x697c12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x697c18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x697c18` | **INT_AND** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x697c1b` | **CBRANCH** | `` | `(ram, 0x697c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x697c1b` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x697c27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x3e8, 4), (const, 0x7d0, 4)` | Direct function call |
| 65 | `0x697c27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x697c27` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x697c27` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x697c27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f9, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x697c27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x697c27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x697c27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x697c27` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x697c31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x697c31` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x697c31` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x697c31` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x697c31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x697c31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000239, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x697c31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x697c31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x697c33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 82 | `0x697c33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x697c33` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x697c33` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x697c33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x697c33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x697c33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x697c33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x697c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x697c41` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x697c49` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x697c52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e750, 8), (register, 0x18, 4)` | Direct function call |
| 93 | `0x697c52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x697c52` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x697c52` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x697c52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x697c52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x697c52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x697c52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x697c5d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x697c67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x697c67` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 103 | `0x697c67` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 104 | `0x697c67` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 105 | `0x697c67` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x697c6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 107 | `0x697c6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x697c6c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x697c6c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x697c6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f5, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x697c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x697c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x697c6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x697c6c` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x697c7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x697c7c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x697c84` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x697c94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xbb8, 4), (const, 0x1388, 4)` | Direct function call |
| 119 | `0x697c94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x697c94` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x697c94` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x697c94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x697c94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x697c94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x697c94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x697c9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e970, 8), (register, 0x0, 4)` | Direct function call |
| 127 | `0x697c9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x697c9f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x697c9f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x697c9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x697c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x697c9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x697c9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x697caa` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x697cb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x697cb4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 137 | `0x697cb4` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 138 | `0x697cb4` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 139 | `0x697cb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x697cb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x697cbd` | **CBRANCH** | `` | `(ram, 0x697dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x697cc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 143 | `0x697cc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x697cc5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x697cc5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x697cc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f1, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x697cc5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x697cc5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x697cc5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x697cc5` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x697cd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x697cd3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x697cdb` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x697ce5` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 155 | `0x697ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x697ce5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x697cf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 158 | `0x697cf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x697cf6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x697cf6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x697cf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x697cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x697cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x697cf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x697d01` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x697d0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x697d0b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 168 | `0x697d0b` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 169 | `0x697d0b` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 170 | `0x697d0b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x697d12` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x697d12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x697d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x697d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x697d17` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 176 | `0x697d17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x697d1a` | **CBRANCH** | `` | `(ram, 0x697d1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x697d1c` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 179 | `0x697d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x697d1f` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 181 | `0x697d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x697d1f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x697d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x697d22` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 185 | `0x697d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x697d22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x697d25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x697d27` | **CBRANCH** | `` | `(ram, 0x697d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x697d29` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 190 | `0x697d29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x697d2c` | **BRANCH** | `` | `(ram, 0x697d31, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x697d2e` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x697d2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x697d31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 195 | `0x697d31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x697d35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 197 | `0x697d35` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 198 | `0x697d41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x697d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x697d44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x697d44` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 202 | `0x697d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x697d51` | **CALL** | `(unique, 0x10000291, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x100000f7, 4), (unique, 0x1...` | Direct function call |
| 204 | `0x697d51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x697d51` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x697d51` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x697d51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ed, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x697d51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x697d51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x697d51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x697d51` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 212 | `0x697d51` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000291, 10)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x697d56` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 214 | `0x697d5f` | **CALL** | `(unique, 0x1000029b, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 215 | `0x697d5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x697d5f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x697d5f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x697d5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x697d5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x697d5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x697d5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x697d5f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000029b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x697d64` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x697d6a` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(stack, 0x8, 4), (const, 0x55c, 4)` | Integer addition |
| 225 | `0x697d6a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 226 | `0x697d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 227 | `0x697d6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x697d6a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x697d6a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x697d6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x697d6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x697d70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 233 | `0x697d70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x697d70` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x697d70` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x697d70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x697d70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x697d70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x697d70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x697d7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x697d7e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x697d86` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x697d9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f0000...` | Direct function call |
| 244 | `0x697d9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x697d9d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x697d9d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x697d9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x697d9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x697d9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x697d9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x697da8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x697db2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 253 | `0x697db2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 254 | `0x697db2` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 255 | `0x697db2` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 256 | `0x697db2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x697db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x697dbb` | **CBRANCH** | `` | `(ram, 0x697e93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x697dc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x697dc2` | **CBRANCH** | `` | `(ram, 0x697de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x697dce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x697dce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x697dce` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x697dce` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x697dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000239, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x697dd4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x697dde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 268 | `0x697dde` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 269 | `0x697dde` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 270 | `0x697dde` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 271 | `0x697dde` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x697de6` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 273 | `0x697de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x697de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x697de9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x697dec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 277 | `0x697def` | **CBRANCH** | `` | `(ram, 0x697df4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x697df1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 279 | `0x697df4` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 280 | `0x697df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x697df4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x697df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x697df7` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 284 | `0x697df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x697df7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x697dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x697dfc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 288 | `0x697dff` | **CBRANCH** | `` | `(ram, 0x697e04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x697e01` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 290 | `0x697e04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x697e04` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x697e06` | **CBRANCH** | `` | `(ram, 0x697e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x697e08` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 294 | `0x697e08` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x697e0b` | **BRANCH** | `` | `(ram, 0x697e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x697e0d` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x697e0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x697e10` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x697e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x697e10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x697e10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x697e13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 303 | `0x697e15` | **CBRANCH** | `` | `(ram, 0x697e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x697e17` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 305 | `0x697e17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x697e1a` | **BRANCH** | `` | `(ram, 0x697e1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 307 | `0x697e1c` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 308 | `0x697e1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x697e1f` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 310 | `0x697e1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x697e1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x697e1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x697e25` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 314 | `0x697e25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x697e25` | **FLOAT_SUB** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 316 | `0x697e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x697e2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x697e2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 319 | `0x697e2e` | **FLOAT_SUB** | `(unique, 0x10000167, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 320 | `0x697e33` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53cdc0, 8), (unique, 0x10000167, 4), (unique, 0x1...` | Direct function call |
| 321 | `0x697e33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x697e33` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x697e33` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x697e33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e9, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x697e33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x697e33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x697e33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x697e33` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x697e3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 330 | `0x697e3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x697e3e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x697e3e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x697e3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x697e3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x697e3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x697e3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x697e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x697e4d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x697e56` | **CBRANCH** | `` | `(ram, 0x697e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x697e63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e4f0, 8), (const, 0x4, 4), (register, 0x0, 1), ...` | Direct function call |
| 341 | `0x697e63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x697e63` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x697e63` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x697e63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x697e63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x697e63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x697e63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x697e68` | **BRANCH** | `` | `(ram, 0x697e6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x697e6a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x697e6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x697e6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x697e6c` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x697e6c` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x697e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x697e72` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 356 | `0x697e72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 357 | `0x697e72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x697e72` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x697e72` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x697e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x697e75` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 362 | `0x697e75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2710, 4)` | Store value to memory address |
| 363 | `0x697e75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x697e75` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x697e75` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x697e75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x697e7c` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 368 | `0x697e7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 369 | `0x697e7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x697e7c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x697e7c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x697e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x697e86` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x697e90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 375 | `0x697e90` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 376 | `0x697e90` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 377 | `0x697e90` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 378 | `0x697e90` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x697e95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 380 | `0x697e95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x697e95` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x697e95` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x697e95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x697e95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000239, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x697e95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x697e95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x697ea1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x697ea3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x697eab` | **CBRANCH** | `` | `(ram, 0x697dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x697ecc` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 391 | `0x697ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x697ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x697ed5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 394 | `0x697ed5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x697ed5` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x697ed5` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x697ed5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x697ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x697ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x697ed5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x697ee0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x697eea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 403 | `0x697eea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 404 | `0x697eea` | **COPY** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4)` | Direct copy/assignment of a value |
| 405 | `0x697eea` | **COPY** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4)` | Direct copy/assignment of a value |
| 406 | `0x697eea` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |