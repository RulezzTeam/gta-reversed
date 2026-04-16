# P-code Listing: `FUN_00585700`

> **Function:** `FUN_00585700` | **Entry:** `0x585700` | **Total ops:** 339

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
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_007279b0` | `0x7279b0` | — | [method.md](../FUN_007279b0_0x7279b0/method.md) | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| float[8] | float[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585715` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58571d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x585725` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x58572d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x585735` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x58573d` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x585745` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x58574d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x585755` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x585755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x585755` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x585755` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x585755` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x585755` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x585755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x585762` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x585762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x585762` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x585762` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x585762` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x585762` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x585762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x58576f` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 37 | `0x58576f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x58576f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x58576f` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58576f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58576f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58576f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x58577b` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x58577b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x58577b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x58577b` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58577b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58577b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58577b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x585788` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x585788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x585788` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x585788` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x585788` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x585788` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x585788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x585795` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x585795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x585795` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x585795` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x585795` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x585795` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x585795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5857a1` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 93 | `0x5857a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5857a1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 95 | `0x5857a1` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5857a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5857a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5857a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5857ae` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 107 | `0x5857ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5857ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x5857ae` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5857ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5857ae` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5857ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5857be` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x5857be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5857be` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x5857be` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5857be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5857be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5857be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5857ca` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 135 | `0x5857ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5857ca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 137 | `0x5857ca` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5857ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5857ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5857ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5857d0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x5857d2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5857d2` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5857d2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5857d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5857d2` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x5857d2` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001de, 4), (register, 0x8, 4)` | Integer addition |
| 162 | `0x5857d2` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5857d7` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x5857d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000186, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5857dc` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7400, 4), (unique, 0x7400, 4)` | Direct function call |
| 166 | `0x5857dc` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5857dc` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5857dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5857dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5857e1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 178 | `0x5857ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 179 | `0x5857ea` | **CBRANCH** | `` | `(ram, 0x5857d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5857f2` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Integer addition |
| 181 | `0x5857f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5857f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x5857f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x585800` | **CALL** | `` | `(ram, 0x7279b0, 8), (const, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 185 | `0x585800` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x585800` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x585800` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x58580e` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x10000166,...` | Direct function call |
| 196 | `0x58580e` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58580e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58580e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58580e` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x585816` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x58581a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x585820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 210 | `0x585820` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x585820` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x585820` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x585820` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x585820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x585822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x585822` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x585829` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x58582d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x585837` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 227 | `0x585837` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x585837` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x585837` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x585841` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x585845` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x585850` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| 242 | `0x585850` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x585850` | **MULTIEQUAL** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (ram, 0xc80460, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x585850` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x585850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x585854` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x58585a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e860a92, 4)` | P-code operation |
| 256 | `0x58585a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x585862` | **CALLOTHER** | `(unique, 0x100001e6, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 258 | `0x585862` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x585864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 260 | `0x585864` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 261 | `0x585864` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x585866` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 263 | `0x58586a` | **CALLOTHER** | `(unique, 0x100001f0, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 264 | `0x58586a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x58586c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x58586c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 267 | `0x58586c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 268 | `0x58586c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x58586f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 270 | `0x585873` | **CALL** | `` | `(ram, 0x583480, 8), (register, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 271 | `0x585873` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x585873` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x585873` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0xa900, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x585873` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x58587b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 285 | `0x58587c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x585886` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 287 | `0x585886` | **CBRANCH** | `` | `(ram, 0x585850, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x58588f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x585896` | **CALL** | `` | `(ram, 0x7279b0, 8), (const, 0x8, 4), (unique, 0x7600, 4),...` | Direct function call |
| 290 | `0x585896` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x585896` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x585896` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x5858a4` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x1000016a,...` | Direct function call |
| 303 | `0x5858a4` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5858a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5858a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5858a4` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x5858ac` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x5858af` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 318 | `0x5858af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 319 | `0x5858b0` | **CBRANCH** | `` | `(ram, 0x585820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x5858c0` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 321 | `0x5858c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x5858c0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 323 | `0x5858c0` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5858c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5858c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5858c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5858cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 337 | `0x5858cc` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 338 | `0x5858cc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |