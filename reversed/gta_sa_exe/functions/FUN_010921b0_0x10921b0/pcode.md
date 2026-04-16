# P-code Listing: `FUN_010921b0`

> **Function:** `FUN_010921b0` | **Entry:** `0x10921b0` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108f180` | `0x108f180` | — | [method.md](../FUN_0108f180_0x108f180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10921b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x10921c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x10921c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x10921ca` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x10921cd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x10921d0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x10921dc` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 7 | `0x10921e5` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x10921e8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x10921f1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x10921f4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x10921f7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x1092203` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x109220c` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 14 | `0x109220f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 15 | `0x1092218` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x109221b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x109221e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x109222a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x1092233` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x1092236` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x109223f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x1092242` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x1092245` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x1092251` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 25 | `0x109225a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x109225d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x1092266` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x1092268` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x109226b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x1092277` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x1092280` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 32 | `0x1092282` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x109228e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x1092296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x1092296` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x10922a3` | **CALL** | `` | `(ram, 0x108f180, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 37 | `0x10922b5` | **CALL** | `` | `(ram, 0x108f180, 8), (stack, 0x4, 4), (stack, 0xc, 4), (c...` | Direct function call |
| | | | | | |
| 38 | `0x10922c7` | **CALL** | `` | `(ram, 0x108f180, 8), (stack, 0x4, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 39 | `0x10922d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x10922da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x10922da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x10922e3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x10922e5` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 44 | `0x10922e8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x10922f3` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 46 | `0x10922fc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 47 | `0x10922fe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 48 | `0x1092307` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x109230a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 50 | `0x109230d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x1092318` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 52 | `0x1092321` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x1092324` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 54 | `0x109232d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x1092330` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 56 | `0x1092333` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x109233e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 58 | `0x1092347` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 59 | `0x109234a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 60 | `0x1092353` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x1092356` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 62 | `0x1092359` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x1092364` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 64 | `0x109236d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 65 | `0x1092370` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 66 | `0x1092379` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 67 | `0x109237c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 68 | `0x109237f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x109238a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 70 | `0x1092393` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 71 | `0x1092396` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 72 | `0x10923a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x10923aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 74 | `0x10923aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x10923b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |