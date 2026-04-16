_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00708300`

> **Function:** `FUN_00708300` | **Entry:** `0x708300` | **Total ops:** 780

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
| `FUN_00707460` | `0x707460` | — | [method.md](../FUN_00707460_0x707460/method.md) | No |
| `FUN_00707850` | `0x707850` | — | [method.md](../FUN_00707850_0x707850/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007077a0` | `0x7077a0` | — | [method.md](../FUN_007077a0_0x7077a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| byte * | byte | — |
| float * | float | — |
| undefined2 * | undefined2 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708311` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x708317` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70831d` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x70831d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x70831d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x70831d` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70831d` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70831d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70831d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70831d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70831d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70831d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70831d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70831d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70831d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70831d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70831d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70831d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x70832a` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x70832a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x70832a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x70832a` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70832a` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70832a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70832a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70832a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70832a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70832a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70832a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x70832a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x70832a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x70832a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70832a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70832a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x708337` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x708337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x708337` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x708337` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x708337` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x708337` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x708337` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x708337` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x708337` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x708337` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x708337` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x708337` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x708337` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x708337` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x708337` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x708337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x708342` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x708342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x708342` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x708342` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x708342` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x708342` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x708342` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x708342` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x708342` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x708342` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x708342` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x708342` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x708342` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x708342` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x708342` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x708342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x70834e` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 67 | `0x70834e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x70834e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x70834e` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70834e` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70834e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70834e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70834e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70834e` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70834e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70834e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70834e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70834e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70834e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70834e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70834e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x70835b` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x70835b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x70835b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x70835b` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70835b` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70835b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70835b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70835b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70835b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70835b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70835b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70835b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70835b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70835b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70835b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70835b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x708361` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4a06b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x708366` | **BRANCH** | `` | `(ram, 0x708370, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x708370` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x708370` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x708370` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x708370` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x708370` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x708370` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x708370` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x708370` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x708370` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x708370` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x708370` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x708370` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x708373` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x70837b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000030b, 4), (const, 0xc4ac6b, 4)` | Signed integer less-than (<) |
| 114 | `0x70837b` | **CBRANCH** | `` | `(ram, 0x708370, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 115 | `0x70837b` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x708382` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0xc4a066, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x708386` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffce, 4), (...` | Pointer arithmetic with element-size scaling |
| 118 | `0x708386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000030f, 4)` | Load value from memory address |
| 119 | `0x708386` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x708386` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x708386` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x708386` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x708386` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x708386` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x708386` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x708386` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x708386` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x708386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x708386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x708386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x708386` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x708386` | **COPY** | `(unique, 0x100002a3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 133 | `0x708386` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x708389` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x70838b` | **PTRADD** | `(unique, 0x10000313, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffce, 4), (...` | Pointer arithmetic with element-size scaling |
| 136 | `0x70838b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x70838e` | **CBRANCH** | `` | `(ram, 0x70866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x708394` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 139 | `0x708394` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x708397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x708399` | **CBRANCH** | `` | `(ram, 0x70866b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7083a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x7083a4` | **CALL** | `` | `(ram, 0x707460, 8), (unique, 0x17000, 1)` | Direct function call |
| 144 | `0x7083a4` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7083a4` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7083a4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7083a4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7083a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7083a4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7083a4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7083a4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7083a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7083a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7083a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7083a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7083a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x7083a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 158 | `0x7083a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000317, 4)` | Load value from memory address |
| 159 | `0x7083a9` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7083ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x7083b6` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 162 | `0x7083b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7083b6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x7083b6` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7083b6` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7083b6` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7083b6` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7083b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7083b6` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7083b6` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7083b6` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7083b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7083b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7083b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7083b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7083b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7083b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7083c2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000031f, 4), (const, 0xc4ac66, 4)` | Signed integer less-than (<) |
| 179 | `0x7083c2` | **CBRANCH** | `` | `(ram, 0x708624, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7083c2` | **COPY** | `(unique, 0x100002eb, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 181 | `0x7083c2` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7083d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 183 | `0x7083d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7083d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7083d0` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7083d0` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7083d0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7083d0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7083d0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7083d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x7083d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x7083d5` | **CBRANCH** | `` | `(ram, 0x708611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x7083d5` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7083db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x7083dd` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x10000323, 4), (const, 0x32, 4)` | Integer addition |
| 202 | `0x7083dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7083dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 204 | `0x7083dd` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 205 | `0x7083dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7083e0` | **CBRANCH** | `` | `(ram, 0x708611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7083e0` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7083e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7083e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032b, 4)` | Load value from memory address |
| 210 | `0x7083e6` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7083e9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x7083e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 213 | `0x7083e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7083ec` | **CBRANCH** | `` | `(ram, 0x708611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7083ec` | **COPY** | `(unique, 0x100002d3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 216 | `0x7083ec` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7083f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7083f2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7083f2` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7083f2` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7083f2` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7083f2` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7083f2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002e7, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7083f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7083f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x7083f9` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000032f, 4), (const, 0x35, 4)` | Integer addition |
| 234 | `0x7083f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x7083f9` | **CAST** | `(unique, 0x1000032f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 236 | `0x7083f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x7083fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x708403` | **LOAD** | `(unique, 0x10000297, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x708403` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x708403` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000297, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 241 | `0x708406` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x70840e` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000337, 4), (const, 0x33, 4)` | Integer addition |
| 243 | `0x70840e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x70840e` | **CAST** | `(unique, 0x10000337, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 245 | `0x70840e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x708413` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (const, 0x39, 4)` | Integer addition |
| 247 | `0x708413` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x708413` | **CAST** | `(unique, 0x1000033f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 249 | `0x708413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x708419` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (const, 0x32, 4)` | Integer addition |
| 251 | `0x708419` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x708419` | **CAST** | `(unique, 0x10000347, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 253 | `0x708419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x70841f` | **CALL** | `` | `(ram, 0x707850, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 255 | `0x70841f` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70841f` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70841f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70841f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70841f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70841f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70841f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70841f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70841f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70841f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70841f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70841f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70841f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x708424` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 269 | `0x708424` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x708424` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x708424` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x70842e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000113, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 273 | `0x70842e` | **INT_MULT** | `(unique, 0x10000113, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 274 | `0x708432` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc4b954, 4), (unique, 0x7100, 4)` | Integer addition |
| | | | | | |
| 275 | `0x708443` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xfff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 276 | `0x708443` | **CBRANCH** | `` | `(ram, 0x708488, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x708445` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 278 | `0x708447` | **CBRANCH** | `` | `(ram, 0x708479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x708453` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000236, 4), (ram, 0xc4b9...` | Direct function call |
| 280 | `0x708453` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x708453` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x708453` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x708453` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x708453` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x708453` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x708453` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x708453` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x708453` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x708453` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x708453` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x708453` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x708453` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x708453` | **PTRSUB** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x70845b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x70845d` | **CBRANCH** | `` | `(ram, 0x708479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x70846c` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000022a,...` | Direct function call |
| 297 | `0x70846c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70846c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70846c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70846c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70846c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70846c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70846c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70846c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70846c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70846c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70846c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x70846c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70846c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70846c` | **PTRSUB** | `(unique, 0x1000022a, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x708474` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 312 | `0x708474` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x708474` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x708474` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x708474` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x708474` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x708474` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x708474` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x708474` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x708474` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x708474` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x708474` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x708474` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x708474` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x708479` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x708479` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x708479` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x708479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x708479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x708479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x708479` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x708479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x708479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x708479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x708479` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x70847d` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x708483` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x708488` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc4b950, 4), (register, 0x1c, 4)` | Integer addition |
| 339 | `0x708488` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x708488` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x708488` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x708488` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x708488` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x708488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x708488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x708488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x708488` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x708488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x708488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x708488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x708488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x708491` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 353 | `0x708491` | **CBRANCH** | `` | `(ram, 0x7084d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x708493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x708495` | **CBRANCH** | `` | `(ram, 0x7084c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7084a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000023a, 4), (ram, 0xc4b9...` | Direct function call |
| 357 | `0x7084a1` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7084a1` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7084a1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7084a1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7084a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7084a1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7084a1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7084a1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7084a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7084a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7084a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7084a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7084a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7084a1` | **PTRSUB** | `(unique, 0x1000023a, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x7084a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x7084ab` | **CBRANCH** | `` | `(ram, 0x7084c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7084ba` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x1000022e,...` | Direct function call |
| 374 | `0x7084ba` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7084ba` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7084ba` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7084ba` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7084ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7084ba` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7084ba` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7084ba` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7084ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7084ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7084ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7084ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7084ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7084ba` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x7084c2` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 389 | `0x7084c2` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7084c2` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7084c2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7084c2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7084c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7084c2` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7084c2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7084c2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7084c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7084c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7084c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7084c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7084c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x7084c7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7084c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x7084cb` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x7084d1` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x7084d6` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7084d6` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7084d6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7084d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7084d6` | **COPY** | `(unique, 0x1000029f, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x7084dc` | **LOAD** | `(unique, 0x1000029b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x7084dc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 423 | `0x7084dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x7084dc` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000029b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 425 | `0x7084ed` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x7084ed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000226, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x7084fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000173, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 428 | `0x7084fa` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 429 | `0x708518` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 430 | `0x708518` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(unique, 0x7100, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x708518` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(unique, 0x100002e3, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x708518` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x708518` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x708518` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x708518` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x708518` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x708518` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x708518` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x708518` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x708518` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x708518` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x708518` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6f00, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x708518` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x70851d` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 445 | `0x70851d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x70851d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x708522` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 448 | `0x708522` | **CBRANCH** | `` | `(ram, 0x7085bc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x708522` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x708528` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 451 | `0x70852d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffea, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 452 | `0x708532` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 453 | `0x708535` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 454 | `0x708537` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffeb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 455 | `0x70853c` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 456 | `0x70853f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 457 | `0x708541` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 458 | `0x708546` | **PTRSUB** | `(unique, 0x10000242, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x708546` | **INT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x1000029f, 4), (const, 0x9, 4)` | Integer multiplication |
| 460 | `0x708546` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4), (unique, 0x10000262, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x708549` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 462 | `0x708550` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xffffff9f, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 463 | `0x708552` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(register, 0x18, 4), (const, 0x61, 4)` | Integer addition |
| 464 | `0x708552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x708555` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 466 | `0x708555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x70855c` | **BRANCH** | `` | `(ram, 0x708562, 1)` | Unconditional jump to target address |
| 468 | `0x70855c` | **COPY** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000035f, 4)` | Direct copy/assignment of a value |
| 469 | `0x70855c` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 470 | `0x70855c` | **COPY** | `(unique, 0x100002bb, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 471 | `0x70855c` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x708562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 473 | `0x708562` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x708562` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x708562` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x708562` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x708562` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x708562` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x708562` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x708562` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x708562` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x708562` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x708562` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x708562` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x708562` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x708562` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 487 | `0x708562` | **CAST** | `(unique, 0x10000363, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x708565` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x708565` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x708565` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 491 | `0x70856d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x70856e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x708570` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 494 | `0x708574` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x708577` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x70857a` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000189, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x708580` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000018...` | Store value to memory address |
| 498 | `0x708580` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x708580` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x708580` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x708580` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x708580` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x708583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 504 | `0x708583` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 505 | `0x70858b` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 506 | `0x70858f` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x10000195, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 507 | `0x708595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 508 | `0x708595` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x708595` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x708595` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x708595` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x708595` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x708595` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x708598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x708598` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x70859b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 517 | `0x70859b` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x70859b` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x70859b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x70859b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x70859b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x70859b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x70859e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x70859e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 525 | `0x7085a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 526 | `0x7085a1` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7085a1` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7085a1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7085a1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7085a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7085a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x7085a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x7085a7` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 534 | `0x7085ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 535 | `0x7085ad` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7085ad` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7085ad` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7085ad` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7085ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7085ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x7085b0` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 542 | `0x7085b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7085b0` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 544 | `0x7085b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x7085b6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000036b, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 546 | `0x7085b6` | **CBRANCH** | `` | `(ram, 0x70855e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 547 | `0x7085b6` | **COPY** | `(unique, 0x100002ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x7085b6` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 549 | `0x7085b6` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 550 | `0x7085b6` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 551 | `0x7085b6` | **CAST** | `(unique, 0x1000036b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x7085bc` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 553 | `0x7085bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x7085bc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 555 | `0x7085bc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7085bc` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7085bc` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7085bc` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7085bc` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7085bc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7085bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7085bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7085bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x7085c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 565 | `0x7085c3` | **INT_MULT** | `(unique, 0x100001ad, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 566 | `0x7085c6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x7085ca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001ad, 4)` | Signed integer less-than (<) |
| 568 | `0x7085ca` | **CBRANCH** | `` | `(ram, 0x7085f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7085d5` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | Integer subtraction |
| 570 | `0x7085d5` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xc403a8, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x7085d5` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| 572 | `0x7085d5` | **CAST** | `(unique, 0x10000377, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x7085d7` | **BRANCH** | `` | `(ram, 0x7085e0, 1)` | Unconditional jump to target address |
| 574 | `0x7085d7` | **COPY** | `(unique, 0x100002af, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 575 | `0x7085e0` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(register, 0x1c, 4), (unique, 0x1000037b, 4)` | Integer addition |
| 576 | `0x7085e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 577 | `0x7085e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002af, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7085e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7085e0` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7085e0` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7085e0` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7085e0` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7085e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7085e0` | **CAST** | `(unique, 0x1000037b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 585 | `0x7085e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x7085e4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 587 | `0x7085e4` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7085e4` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7085e4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7085e4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7085e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x7085e7` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 593 | `0x7085e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x7085e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 595 | `0x7085e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x7085eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 597 | `0x7085ee` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 598 | `0x7085ef` | **INT_MULT** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 599 | `0x7085f2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x7085f7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x100001b9, 4)` | Signed integer less-than (<) |
| 601 | `0x7085f7` | **CBRANCH** | `` | `(ram, 0x7085e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x7085f9` | **CALL** | `` | `(ram, 0x7077a0, 8)` | Direct function call |
| 603 | `0x7085f9` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7085f9` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7085f9` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7085f9` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7085f9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7085f9` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7085f9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7085f9` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7085f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7085f9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7085f9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7085f9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7085f9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7085f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7085f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7085f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7085f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7085f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x7085fe` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 622 | `0x7085fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x7085fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x708601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 625 | `0x708603` | **CBRANCH** | `` | `(ram, 0x7083f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x70860d` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (const, 0x37, 4)` | Integer addition |
| 627 | `0x70860d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 628 | `0x70860d` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x70860d` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x70860d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x70860d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70860d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x70860d` | **COPY** | `(unique, 0x100002d7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 634 | `0x70860d` | **CAST** | `(unique, 0x1000038b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 635 | `0x70860d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x708611` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x708611` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x708611` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4), (ram, 0xc40410, 4...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x708611` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4), (ram, 0xc40414, 4...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x708611` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x708611` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x708611` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x708611` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x708611` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x708611` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x708611` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x708611` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x708611` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x708611` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x708611` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x70861e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000393, 4), (const, 0xc4ac34, 4)` | Signed integer less-than (<) |
| 652 | `0x70861e` | **CBRANCH** | `` | `(ram, 0x7083d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 653 | `0x70861e` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 654 | `0x70861e` | **CAST** | `(unique, 0x10000393, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x708624` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x708624` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x708624` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x708624` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x708624` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x708624` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x708624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x708624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x708624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x708624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x708624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x708624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x708624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x708624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x70862b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 670 | `0x70862d` | **CBRANCH** | `` | `(ram, 0x70865f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x708638` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000023e, 4), (ram, 0xc4b9...` | Direct function call |
| 672 | `0x708638` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x708638` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x708638` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x708638` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x708638` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x708638` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x708638` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x708638` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x708638` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x708638` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x708638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x708638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x708638` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x708638` | **PTRSUB** | `(unique, 0x1000023e, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x708640` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 687 | `0x708642` | **CBRANCH** | `` | `(ram, 0x70865f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x708652` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000232,...` | Direct function call |
| 689 | `0x708652` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x708652` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x708652` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x708652` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x708652` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x708652` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x708652` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x708652` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x708652` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x708652` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x708652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x708652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x708652` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x708652` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 703 | `0x70865a` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 704 | `0x70865a` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x70865a` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x70865a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x70865a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x70865a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x70865a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x70865a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x70865a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x70865a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x70865a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x70865a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x70865a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x70865a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x70865f` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 718 | `0x70865f` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x70865f` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x70865f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x70865f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x708665` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x70866b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 730 | `0x70866b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a3, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x70866b` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x70866b` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x70866b` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x70866b` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x70866b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x70866b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x708678` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000397, 4), (const, 0xc4ac66, 4)` | Signed integer less-than (<) |
| 744 | `0x708678` | **CBRANCH** | `` | `(ram, 0x708386, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 745 | `0x708678` | **CAST** | `(unique, 0x10000397, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x708687` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 747 | `0x708687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x708687` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 749 | `0x708687` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x708687` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x708687` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x708687` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x708687` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x708687` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x708687` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x708687` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x708687` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x708687` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x708687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x708693` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 761 | `0x708693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x708693` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 763 | `0x708693` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x708693` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x708693` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x708693` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x708693` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x708693` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x708693` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x708693` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x708693` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x708693` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x708693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x7086a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 775 | `0x7086a0` | **COPY** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4)` | Direct copy/assignment of a value |
| 776 | `0x7086a0` | **COPY** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4)` | Direct copy/assignment of a value |
| 777 | `0x7086a0` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 778 | `0x7086a0` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 779 | `0x7086a0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |

---

[Next part →](pcode_2.md)