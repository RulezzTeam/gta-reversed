# P-code Listing: `FUN_00802af0`

> **Function:** `FUN_00802af0` | **Entry:** `0x802af0` | **Total ops:** 550

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00803790` | `0x803790` | — | [method.md](../FUN_00803790_0x803790/method.md) | No |
| `FUN_00803840` | `0x803840` | — | [method.md](../FUN_00803840_0x803840/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x802afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x802afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x802b01` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x802b01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x802b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x802b05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x802b0b` | **CBRANCH** | `` | `(ram, 0x802e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x802b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x802b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x802b14` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x802b14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x802b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x802b17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x802b19` | **CBRANCH** | `` | `(ram, 0x802e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x802b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x802b1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x802b22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x802b25` | **CBRANCH** | `` | `(ram, 0x802b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x802b27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x802b2a` | **CBRANCH** | `` | `(ram, 0x802b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x802b2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x802b2f` | **CBRANCH** | `` | `(ram, 0x802db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x802b3a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x802b42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000009, 4)` | Direct function call |
| 24 | `0x802b42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x802b42` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x802b42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x802b4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x802b50` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 29 | `0x802b50` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x802b50` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x802b50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x802b50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x802b58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x802b61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x802b61` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 36 | `0x802b61` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x802b72` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 38 | `0x802b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x802b72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x802b76` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 41 | `0x802b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x802b76` | **CALLIND** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x300...` | Indirect (virtual/computed) function call |
| 43 | `0x802b76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x802b76` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x802b76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x802b76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| 47 | `0x802b76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x802b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x802b85` | **CBRANCH** | `` | `(ram, 0x802e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x802b95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 51 | `0x802b95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x802b95` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x802b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x802b98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x802b98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x802b98` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x802b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x802b9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x802b9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x802b9b` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x802b9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x802b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x802b9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x802b9e` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x802b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x802ba1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x802ba1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x802ba1` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x802ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x802ba4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x802ba4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x802ba4` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x802ba7` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x100001d4, 4), (register, 0...` | Direct function call |
| 74 | `0x802ba7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x802ba7` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x802ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x802ba7` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4), (const, 0x8e2670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x802bb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0x802bb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x802bb0` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x802bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x802bb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x802bba` | **CBRANCH** | `` | `(ram, 0x802c12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x802bbc` | **LOAD** | `(unique, 0x1000029f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x802bbc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000029f, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x802bbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x802bc0` | **CBRANCH** | `` | `(ram, 0x802be4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x802bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x802bc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x802bcb` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 91 | `0x802bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x802bcb` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x802bcb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x802bcb` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x802bcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x802bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x802bd6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x802bd6` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x802bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x802bd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x802bd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x802bd9` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x802bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x802bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x802bdf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x802be1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 107 | `0x802be1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x802be1` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x802be4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x802be4` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x802bea` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100001d8, 4), (register, 0...` | Direct function call |
| 112 | `0x802bea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x802bea` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x802bea` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x8e2670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x802bfb` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 116 | `0x802bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x802bfb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x802bff` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 119 | `0x802bff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x802bff` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 121 | `0x802bff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x802bff` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x802bff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x802c08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x802c11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x802c11` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 127 | `0x802c11` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x802c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x802c12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x802c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x802c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x802c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x802c1e` | **CBRANCH** | `` | `(ram, 0x802c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x802c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803790, 8)` | Direct function call |
| 135 | `0x802c20` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x802c20` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x802c20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x802c25` | **BRANCH** | `` | `(ram, 0x802c2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x802c27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803840, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 140 | `0x802c27` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x802c27` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x802c27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x802c2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x802c2c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x802c2c` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x802c2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x802c2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x802c31` | **CBRANCH** | `` | `(ram, 0x802c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 149 | `0x802c31` | **COPY** | `(unique, 0x100002d3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x802c33` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x802c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x802c35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002d3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x802c37` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x802c39` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 155 | `0x802c39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x802c39` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x802c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x802c3d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 159 | `0x802c40` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 160 | `0x802c42` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 4)` | Store value to memory address |
| 161 | `0x802c42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x802c42` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x802c44` | **LOAD** | `(unique, 0x100002a3, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x802c46` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100002a3, 4), (const, 0x1, 4)` | Bitwise AND |
| 165 | `0x802c46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x802c48` | **CBRANCH** | `` | `(ram, 0x802c6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x802c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x802c4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x802c53` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 170 | `0x802c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x802c53` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x802c53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x802c53` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x802c53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x802c53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x802c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x802c5e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x802c5e` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x802c5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x802c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x802c61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x802c61` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x802c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x802c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x802c66` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x802c68` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 187 | `0x802c68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x802c68` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x802c6a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x802c6a` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x802c6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x802c6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 4)` | Store value to memory address |
| 193 | `0x802c6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x802c6b` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x802c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x802c72` | **CALL** | `` | `(ram, 0x8027a0, 8), (stack, 0x4, 4)` | Direct function call |
| 197 | `0x802c72` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x802c72` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x802c72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x802c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x802c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x802c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x802c7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x802c82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x802c88` | **CBRANCH** | `` | `(ram, 0x802d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 206 | `0x802c88` | **COPY** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x802c8e` | **LOAD** | `(unique, 0x1000032f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x802c8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x802c8e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x802c91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x802c93` | **CBRANCH** | `` | `(ram, 0x802cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x802c95` | **LOAD** | `(unique, 0x10000333, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x802c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x802c95` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x802c98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x802c9a` | **CBRANCH** | `` | `(ram, 0x802cbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x802c9f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000337, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 218 | `0x802c9f` | **CBRANCH** | `` | `(ram, 0x802cbf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 219 | `0x802c9f` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x802ca8` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 221 | `0x802ca8` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 222 | `0x802ca8` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 223 | `0x802cb1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 224 | `0x802cb1` | **COPY** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 225 | `0x802cb1` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x802cb4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x802cb4` | **CBRANCH** | `` | `(ram, 0x802cb6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x802cb4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 229 | `0x802cb4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 230 | `0x802cb4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 231 | `0x802cb4` | **BRANCH** | `` | `(ram, 0x802cb4, 1)` | Unconditional jump to target address |
| 232 | `0x802cb4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x802cb4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x802cb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x802cb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x802cb4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x802cb4` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x802cb4` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x802cb4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x802cb4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x802cb4` | **COPY** | `(unique, 0x100002cf, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 242 | `0x802cb4` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x802cb8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x802cb8` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 245 | `0x802cb8` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x802cbb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x802cbb` | **CBRANCH** | `` | `(ram, 0x802cbd, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 248 | `0x802cbb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 249 | `0x802cbb` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000033b, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x802cbb` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x10000343, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x802cbb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000034b, 4)` | Load value from memory address |
| 252 | `0x802cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034f, 4), (unique, 0x12...` | Store value to memory address |
| 253 | `0x802cbb` | **BRANCH** | `` | `(ram, 0x802cbb, 1)` | Unconditional jump to target address |
| 254 | `0x802cbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x802cbb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x802cbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x802cbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x802cbb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x802cbb` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x802cbb` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x802cbb` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 262 | `0x802cbb` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 263 | `0x802cbb` | **CAST** | `(unique, 0x1000033b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 264 | `0x802cbb` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| 265 | `0x802cbb` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 266 | `0x802cbb` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| 267 | `0x802cbb` | **CAST** | `(unique, 0x1000034b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 268 | `0x802cbb` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x802cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x802cbf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x802cbf` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x802cbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x802cc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x802cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x802cc5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 276 | `0x802cc8` | **LOAD** | `(unique, 0x10000353, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x802cc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x802cc8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x802ccb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000357, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 280 | `0x802ccb` | **CAST** | `(unique, 0x10000357, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x802cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x802cce` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 283 | `0x802cce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x802cd2` | **LOAD** | `(unique, 0x1000035b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x802cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x802cd2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x802cdf` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x802ce7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000035f, 4)` | Signed integer less-than (<) |
| 289 | `0x802ce7` | **CBRANCH** | `` | `(ram, 0x802d39, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x802ce7` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x802cef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x802cef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x802cef` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x802cef` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x802cef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x802cf3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x802cf3` | **COPY** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 298 | `0x802cf3` | **COPY** | `(unique, 0x100002e7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x802cf6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 300 | `0x802cf6` | **CBRANCH** | `` | `(ram, 0x802cf8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 301 | `0x802cf6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 302 | `0x802cf6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 303 | `0x802cf6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 304 | `0x802cf6` | **BRANCH** | `` | `(ram, 0x802cf6, 1)` | Unconditional jump to target address |
| 305 | `0x802cf6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x802cf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x802cf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100002eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x802cf6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x802cf6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x802cf6` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x802cf6` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x802cf6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x802cf6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x802cf6` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 315 | `0x802cf6` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x802cfa` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 317 | `0x802cfa` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 318 | `0x802cfa` | **COPY** | `(unique, 0x100002d7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x802cfd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x802cfd` | **CBRANCH** | `` | `(ram, 0x802cff, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x802cfd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 322 | `0x802cfd` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x802cfd` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (const, 0x1, 4)` | Integer addition |
| 324 | `0x802cfd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000373, 4)` | Load value from memory address |
| 325 | `0x802cfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000377, 4), (unique, 0x12...` | Store value to memory address |
| 326 | `0x802cfd` | **BRANCH** | `` | `(ram, 0x802cfd, 1)` | Unconditional jump to target address |
| 327 | `0x802cfd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x802cfd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x802cfd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002db, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x802cfd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x802cfd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x802cfd` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x802cfd` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x802cfd` | **COPY** | `(unique, 0x100002b7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 335 | `0x802cfd` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 336 | `0x802cfd` | **CAST** | `(unique, 0x10000363, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 337 | `0x802cfd` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| 338 | `0x802cfd` | **CAST** | `(unique, 0x1000036b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 339 | `0x802cfd` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| 340 | `0x802cfd` | **CAST** | `(unique, 0x10000373, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 341 | `0x802cfd` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x802d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x802d03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x802d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x802d06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x802d09` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (unique, 0x17200, 4)` | Integer addition |
| 347 | `0x802d09` | **CAST** | `(unique, 0x1000037b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 348 | `0x802d09` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x802d0f` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (unique, 0x17200, 4)` | Integer addition |
| 350 | `0x802d0f` | **CAST** | `(unique, 0x10000383, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 351 | `0x802d0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x802d11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x802d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x802d14` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 355 | `0x802d1f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x1000038b, 4)` | Signed integer less-than (<) |
| 356 | `0x802d1f` | **CBRANCH** | `` | `(ram, 0x802ceb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 357 | `0x802d1f` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x802d25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x803840, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 359 | `0x802d25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x802d25` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x802d25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x802d2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 363 | `0x802d2f` | **CBRANCH** | `` | `(ram, 0x802d39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x802d31` | **COPY** | `(unique, 0x100002ff, 4)` | `(unique, 0x100001d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x802d35` | **COPY** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x802d39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 367 | `0x802d39` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000307, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x802d39` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x802d39` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x802d39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x802d3b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x802d3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 373 | `0x802d3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x802d3d` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x802d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 376 | `0x802d42` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 377 | `0x802d45` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 378 | `0x802d47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x4, 4)` | Store value to memory address |
| 379 | `0x802d47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x802d47` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x802d49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x802d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x802d52` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 384 | `0x802d52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x802d52` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 386 | `0x802d52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x802d52` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x802d52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x802d52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x802d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x802d5e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 392 | `0x802d65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x802d65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x802d65` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x802d65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x802d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 397 | `0x802d6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x802d6a` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x802d6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x802d6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 401 | `0x802d6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x802d6d` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x802d96` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x100001dc, 4), (register, 0...` | Direct function call |
| 404 | `0x802d96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x802d96` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x802d96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x802d96` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0x8e2670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x802da7` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 409 | `0x802da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 410 | `0x802da7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x802dab` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 412 | `0x802dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x802dab` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 414 | `0x802dab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x802dab` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x802dab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x802dab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x802db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x802db8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x802db8` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x802db8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x802dbb` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 423 | `0x802dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x802dbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x802dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x802dbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x802dc1` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 428 | `0x802dc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x802dc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x802dce` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x802dd6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100003a3, 4)` | Signed integer less-than (<) |
| 432 | `0x802dd6` | **CBRANCH** | `` | `(ram, 0x802e61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x802dd6` | **CAST** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x802ddc` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 435 | `0x802ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x802ddc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x802ddc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x802ddc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x802ddc` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x802ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x802ddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x802ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x802de2` | **CBRANCH** | `` | `(ram, 0x802e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x802de4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x802de7` | **CBRANCH** | `` | `(ram, 0x802e14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x802de9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x802dec` | **CBRANCH** | `` | `(ram, 0x802e3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x802dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x802dee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x802df1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x802df5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100003bb, 4)` | Signed integer less-than (<) |
| 452 | `0x802df5` | **CBRANCH** | `` | `(ram, 0x802e3f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x802df5` | **CAST** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x802df9` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 455 | `0x802df9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x802dfc` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x100003c3, 4), (register, 0x4, 4)` | Integer subtraction |
| 457 | `0x802dfc` | **CAST** | `(unique, 0x100003c3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x802dfe` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x802dfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 460 | `0x802dfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x802dfe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x802dfe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x802dfe` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x802e01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 465 | `0x802e01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x802e01` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x802e03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x802e03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x802e06` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x802e09` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 471 | `0x802e0c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100003c7, 4)` | Signed integer less-than (<) |
| 472 | `0x802e0c` | **CBRANCH** | `` | `(ram, 0x802dfe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 473 | `0x802e0c` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x802e14` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x802e18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x802e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x802e1b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100003ab, 4)` | Signed integer less-than (<) |
| 478 | `0x802e1b` | **CBRANCH** | `` | `(ram, 0x802e3f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 479 | `0x802e1b` | **CAST** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x802e1d` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 481 | `0x802e1d` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 482 | `0x802e1d` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 483 | `0x802e1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x802e20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002a7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x802e20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x802e20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x802e20` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x802e20` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x802e22` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x802e25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 491 | `0x802e25` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 492 | `0x802e27` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x802e28` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 494 | `0x802e29` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 495 | `0x802e29` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 496 | `0x802e29` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 497 | `0x802e29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 498 | `0x802e29` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x802e2d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 500 | `0x802e2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x802e2d` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x802e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x802e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x802e35` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x100003b7, 4)` | Signed integer less-than (<) |
| 505 | `0x802e35` | **CBRANCH** | `` | `(ram, 0x802e20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 506 | `0x802e35` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 507 | `0x802e35` | **CAST** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x802e3f` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 509 | `0x802e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x802e3f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x802e3f` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x802e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x802e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x802e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x802e45` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x802e4b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 517 | `0x802e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x802e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x802e50` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 520 | `0x802e5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100003cf, 4)` | Signed integer less-than (<) |
| 521 | `0x802e5b` | **CBRANCH** | `` | `(ram, 0x802ddc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 522 | `0x802e5b` | **CAST** | `(unique, 0x100003cf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x802e61` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x802e61` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x802e63` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x802e6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 527 | `0x802e6a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 528 | `0x802e6a` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x802e70` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x802e78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000000a, 4)` | Direct function call |
| 531 | `0x802e78` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x802e78` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x802e78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x802e7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x802e86` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 536 | `0x802e86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x802e86` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x802e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x802e86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x802e8e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 541 | `0x802e8e` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x802e91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x802e91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x802e97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 545 | `0x802e97` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 546 | `0x802e97` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 547 | `0x802e97` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 548 | `0x802e97` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| 549 | `0x802e97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |