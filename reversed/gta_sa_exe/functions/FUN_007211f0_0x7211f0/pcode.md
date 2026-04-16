_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007211f0`

> **Function:** `FUN_007211f0` | **Entry:** `0x7211f0` | **Total ops:** 2028

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_007f0e30` | `0x7f0e30` | — | [method.md](../FUN_007f0e30_0x7f0e30/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_00749b20` | `0x749b20` | — | [method.md](../FUN_00749b20_0x749b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float[4] | float[4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7211f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7211f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848ca9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7211fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7211fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x721210` | **COPY** | `(unique, 0x100002e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x721213` | **COPY** | `(unique, 0x100002e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x721217` | **PTRSUB** | `(unique, 0x100008f1, 4)` | `(const, 0x0, 4), (const, 0xc802fc, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x721217` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x72121c` | **COPY** | `(unique, 0x100008ea, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x721220` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008f5, 4)` | Load value from memory address |
| 10 | `0x721220` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x721220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (ram, 0xc4029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x721220` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x721220` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008ea, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x721220` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x721220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x721220` | **MULTIEQUAL** | `(unique, 0x100002e1, 1)` | `(unique, 0x100002e9, 1), (unique, 0x100002e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x721220` | **MULTIEQUAL** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002e8, 1), (unique, 0x100002e5, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x721220` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x721220` | **CAST** | `(unique, 0x100008f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x721223` | **CBRANCH** | `` | `(ram, 0x7215eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x721223` | **COPY** | `(unique, 0x100008ef, 1)` | `(unique, 0x100002e7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x721229` | **BOOL_NEGATE** | `(unique, 0x100002e2, 1)` | `(unique, 0x100002e1, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 62 | `0x72122b` | **CBRANCH** | `` | `(ram, 0x7212a4, 1), (unique, 0x100002e2, 1)` | Conditional branch based on boolean condition |
| 63 | `0x72122b` | **COPY** | `(unique, 0x100008ee, 1)` | `(unique, 0x100002e7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x721239` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 65 | `0x721239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x721239` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (unique, 0x100002...` | Indirect (virtual/computed) function call |
| 67 | `0x721239` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x721239` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x721239` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x721239` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x721239` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x721239` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x721239` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x721239` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x721239` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x721239` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x721239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x721239` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x721239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x721239` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(const, 0x0, 4), (const, 0xc4028c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x721239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x721249` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 113 | `0x721249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x721249` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (unique, 0x100002f...` | Indirect (virtual/computed) function call |
| 115 | `0x721249` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x721249` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x721249` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x721249` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x721249` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x721249` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x721249` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x721249` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x721249` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x721249` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x721249` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x721249` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x721249` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x721249` | **PTRSUB** | `(unique, 0x100002f6, 4)` | `(const, 0x0, 4), (const, 0xc40290, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x721249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x721259` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 161 | `0x721259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x721259` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (unique, 0x100002f...` | Indirect (virtual/computed) function call |
| 163 | `0x721259` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x721259` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x721259` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x721259` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x721259` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x721259` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x721259` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x721259` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x721259` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x721259` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x721259` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x721259` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x721259` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x721259` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(const, 0x0, 4), (const, 0xc40294, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x721259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x721268` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 209 | `0x721268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x721268` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (unique, 0x100002f...` | Indirect (virtual/computed) function call |
| 211 | `0x721268` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x721268` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x721268` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x721268` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x721268` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x721268` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x721268` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x721268` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x721268` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x721268` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x721268` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x721268` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x721268` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x721268` | **PTRSUB** | `(unique, 0x100002fe, 4)` | `(const, 0x0, 4), (const, 0xc4029c, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x721268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x721275` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 257 | `0x721275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x721275` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 259 | `0x721275` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x721275` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x721275` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x721275` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x721275` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x721275` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x721275` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x721275` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x721275` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x721275` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x721275` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x721275` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x721275` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x721275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x721282` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 304 | `0x721282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x721282` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 306 | `0x721282` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x721282` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x721282` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x721282` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x721282` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x721282` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x721282` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x721282` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x721282` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x721282` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x721282` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x721282` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x721282` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x721282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x72128d` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 351 | `0x72128d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x72128d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 353 | `0x72128d` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x72128d` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x72128d` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x72128d` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x72128d` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x72128d` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x72128d` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x72128d` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x72128d` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x72128d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x72128d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x72128d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x72128d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x72128d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x721299` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 398 | `0x721299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x721299` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 400 | `0x721299` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x721299` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x721299` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x721299` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x721299` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x721299` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x721299` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x721299` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x721299` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x721299` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x721299` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x721299` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x721299` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x721299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x72129f` | **COPY** | `(unique, 0x100002e6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (ram, 0xc4028c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (ram, 0xc40290, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (ram, 0xc40294, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (ram, 0xc4029c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (ram, 0xc7c620, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (ram, 0xc7c621, 1)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (ram, 0xc7c622, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (ram, 0xc7c623, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (ram, 0xc7c6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7212a4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7212a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x7212a4` | **MULTIEQUAL** | `(unique, 0x100002e4, 1)` | `(unique, 0x100008ee, 1), (unique, 0x100002e6, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7212a4` | **COPY** | `(unique, 0x100008d6, 4)` | `(ram, 0xc7c6f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x7212aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x7212ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 489 | `0x7212af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x7212af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x7212b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x7212b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x7212c1` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x4, 4)` | Integer addition |
| 494 | `0x7212c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x7212c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x7212c5` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 497 | `0x7212c5` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7212c5` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7212c5` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7212c5` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7212c5` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7212c5` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7212c5` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7212c5` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7212c5` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7212c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7212c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7212c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7212c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x7212cb` | **PTRSUB** | `(unique, 0x100007e6, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x7212cb` | **PTRADD** | `(unique, 0x100006ae, 4)` | `(unique, 0x100007e6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x7212d1` | **CALL** | `` | `(ram, 0x7f0e30, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 543 | `0x7212d1` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7212d1` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7212d1` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7212d1` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7212d1` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7212d1` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7212d1` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7212d1` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7212d1` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7212d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7212d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7212d1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7212d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x7212d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 587 | `0x7212d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x7212d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x7212db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x7212db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x7212e6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 592 | `0x7212f9` | **CALL** | `` | `(ram, 0x59c050, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 593 | `0x7212f9` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7212f9` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7212f9` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7212f9` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7212f9` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7212f9` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7212f9` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7212f9` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7212f9` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7212f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7212f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7212f9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7212f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 636 | `0x721305` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 637 | `0x72130c` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 638 | `0x72130c` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x72130c` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x72130c` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x72130c` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x72130c` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x72130c` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x72130c` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x72130c` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x72130c` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x72130c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x72130c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x72130c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x72130c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x721311` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x721318` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x72132c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 684 | `0x72132c` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x721334` | **CALL** | `` | `(ram, 0x59bd10, 8), (stack, 0xffffffffffffffa4, 4), (cons...` | Direct function call |
| 686 | `0x721334` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x721334` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x721334` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x721334` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x721334` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x721334` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x721334` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x721334` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x721334` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x721334` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x721334` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x721334` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x721334` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x721339` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 731 | `0x721340` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 732 | `0x72134e` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 733 | `0x721356` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 734 | `0x721356` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x721356` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x721356` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x721356` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x721356` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x721356` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x721356` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x721356` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x721356` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x721356` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x721356` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x721356` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x721356` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x72135f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 778 | `0x72136a` | **CBRANCH** | `` | `(ram, 0x721392, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x721370` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 780 | `0x72137b` | **CBRANCH** | `` | `(ram, 0x721392, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x721381` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 782 | `0x72138c` | **CBRANCH** | `` | `(ram, 0x72147b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x721392` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 784 | `0x721397` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 785 | `0x72139c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 786 | `0x7213a4` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x7213ac` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 788 | `0x7213b4` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x7213bc` | **CALL** | `(unique, 0x1000091d, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 790 | `0x7213bc` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7213bc` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7213bc` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7213bc` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7213bc` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7213bc` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7213bc` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7213bc` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7213bc` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7213bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7213bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7213bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7213bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7213bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x7213c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 835 | `0x7213c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 836 | `0x7213c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x7213ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x7213ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x7213dc` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 840 | `0x7213dc` | **INDIRECT** | `(ram, 0xc4028c, 4)` | `(ram, 0xc4028c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7213dc` | **INDIRECT** | `(ram, 0xc40290, 4)` | `(ram, 0xc40290, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7213dc` | **INDIRECT** | `(ram, 0xc40294, 4)` | `(ram, 0xc40294, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7213dc` | **INDIRECT** | `(ram, 0xc4029c, 4)` | `(ram, 0xc4029c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7213dc` | **INDIRECT** | `(ram, 0xc7c620, 1)` | `(ram, 0xc7c620, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7213dc` | **INDIRECT** | `(ram, 0xc7c621, 1)` | `(ram, 0xc7c621, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7213dc` | **INDIRECT** | `(ram, 0xc7c622, 1)` | `(ram, 0xc7c622, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7213dc` | **INDIRECT** | `(ram, 0xc7c623, 1)` | `(ram, 0xc7c623, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7213dc` | **INDIRECT** | `(ram, 0xc7c6f0, 4)` | `(ram, 0xc7c6f0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7213dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7213dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x17200, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x17200, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x17200, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7213dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x7213dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 883 | `0x7213e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 884 | `0x7213e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 885 | `0x7213eb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 886 | `0x7213f3` | **CALL** | `(unique, 0x10000921, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |

---

[Next part →](pcode_2.md)