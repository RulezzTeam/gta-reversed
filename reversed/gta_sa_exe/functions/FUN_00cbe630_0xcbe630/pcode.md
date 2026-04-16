# P-code Listing: `FUN_00cbe630`

> **Function:** `FUN_00cbe630` | **Entry:** `0xcbe630` | **Total ops:** 397

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576aa, 4)` | — | — | Yes |
| `FUN_00cbecb0` | `0xcbecb0` | — | [method.md](../FUN_00cbecb0_0xcbecb0/method.md) | No |
| `FUN_00cc06d0` | `0xcc06d0` | — | [method.md](../FUN_00cc06d0_0xcc06d0/method.md) | No |
| `FUN_00cc3df0` | `0xcc3df0` | — | [method.md](../FUN_00cc3df0_0xcc3df0/method.md) | No |
| `FUN_00d43d50` | `0xd43d50` | — | [method.md](../FUN_00d43d50_0xd43d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbe636` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x13018ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcbe63d` | **CBRANCH** | `` | `(ram, 0xcbe646, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcbe63f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcbe641` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xcbe649` | **COPY** | `(ram, 0x13018ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcbe669` | **CALLIND** | `` | `(ram, 0x15576aa, 4), (unique, 0x1000056c, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcbe669` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcbe669` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcbe669` | **PTRSUB** | `(unique, 0x1000056c, 4)` | `(const, 0x0, 4), (const, 0x1301830, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xcbe674` | **CALLIND** | `` | `(ram, 0x15576aa, 4), (unique, 0x10000530, 4)` | Indirect (virtual/computed) function call |
| 10 | `0xcbe674` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbe674` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbe674` | **PTRSUB** | `(unique, 0x10000530, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xcbe67a` | **CALL** | `` | `(ram, 0xcbecb0, 8)` | Direct function call |
| 14 | `0xcbe67a` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbe67a` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xcbe695` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005c0, 4), (unique, 0x1...` | Direct function call |
| 17 | `0xcbe695` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbe695` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcbe695` | **PTRSUB** | `(unique, 0x100004e0, 4)` | `(const, 0x0, 4), (const, 0xcbfc50, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0xcbe695` | **PTRSUB** | `(unique, 0x100005a0, 4)` | `(const, 0x0, 4), (const, 0x1301884, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0xcbe695` | **PTRSUB** | `(unique, 0x100005bc, 4)` | `(const, 0x0, 4), (const, 0x15365d8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0xcbe695` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(const, 0x0, 4), (const, 0x15365e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0xcbe6a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0xcbe6a4` | **CBRANCH** | `` | `(ram, 0xcbe6ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0xcbe6a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0xcbe6a8` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0xcbe6c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005c8, 4), (unique, 0x1...` | Direct function call |
| 28 | `0xcbe6c3` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcbe6c3` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcbe6c3` | **PTRSUB** | `(unique, 0x100004e4, 4)` | `(const, 0x0, 4), (const, 0xcbfce0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0xcbe6c3` | **PTRSUB** | `(unique, 0x10000548, 4)` | `(const, 0x0, 4), (const, 0x1301354, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0xcbe6c3` | **PTRSUB** | `(unique, 0x100005c4, 4)` | `(const, 0x0, 4), (const, 0x15365f4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0xcbe6c3` | **PTRSUB** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4), (const, 0x1536600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0xcbe6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0xcbe6d2` | **CBRANCH** | `` | `(ram, 0xcbe6db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xcbe6d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0xcbe6d6` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0xcbe6f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005d0, 4), (unique, 0x1...` | Direct function call |
| 39 | `0xcbe6f1` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcbe6f1` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcbe6f1` | **PTRSUB** | `(unique, 0x100004e8, 4)` | `(const, 0x0, 4), (const, 0xcbfda0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0xcbe6f1` | **PTRSUB** | `(unique, 0x10000538, 4)` | `(const, 0x0, 4), (const, 0x1301344, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0xcbe6f1` | **PTRSUB** | `(unique, 0x100005cc, 4)` | `(const, 0x0, 4), (const, 0x1536610, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0xcbe6f1` | **PTRSUB** | `(unique, 0x100005d0, 4)` | `(const, 0x0, 4), (const, 0x153661c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0xcbe6fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0xcbe700` | **CBRANCH** | `` | `(ram, 0xcbe709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0xcbe702` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0xcbe704` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0xcbe71f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005d8, 4), (unique, 0x1...` | Direct function call |
| 50 | `0xcbe71f` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcbe71f` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcbe71f` | **PTRSUB** | `(unique, 0x100004ec, 4)` | `(const, 0x0, 4), (const, 0xcbfe00, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0xcbe71f` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0x130187c, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0xcbe71f` | **PTRSUB** | `(unique, 0x100005d4, 4)` | `(const, 0x0, 4), (const, 0x153662c, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0xcbe71f` | **PTRSUB** | `(unique, 0x100005d8, 4)` | `(const, 0x0, 4), (const, 0x1536638, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0xcbe72a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0xcbe72e` | **CBRANCH** | `` | `(ram, 0xcbe737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0xcbe730` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0xcbe732` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0xcbe74d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005e0, 4), (unique, 0x1...` | Direct function call |
| 61 | `0xcbe74d` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcbe74d` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcbe74d` | **PTRSUB** | `(unique, 0x10000514, 4)` | `(const, 0x0, 4), (const, 0xcc0510, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0xcbe74d` | **PTRSUB** | `(unique, 0x10000568, 4)` | `(const, 0x0, 4), (const, 0x130182c, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0xcbe74d` | **PTRSUB** | `(unique, 0x100005dc, 4)` | `(const, 0x0, 4), (const, 0x1536648, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0xcbe74d` | **PTRSUB** | `(unique, 0x100005e0, 4)` | `(const, 0x0, 4), (const, 0x153665c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0xcbe758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0xcbe75c` | **CBRANCH** | `` | `(ram, 0xcbe765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0xcbe75e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0xcbe760` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0xcbe77b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005e8, 4), (unique, 0x1...` | Direct function call |
| 72 | `0xcbe77b` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xcbe77b` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xcbe77b` | **PTRSUB** | `(unique, 0x10000518, 4)` | `(const, 0x0, 4), (const, 0xcc0540, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0xcbe77b` | **PTRSUB** | `(unique, 0x100005a4, 4)` | `(const, 0x0, 4), (const, 0x1301888, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0xcbe77b` | **PTRSUB** | `(unique, 0x100005e4, 4)` | `(const, 0x0, 4), (const, 0x153666c, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0xcbe77b` | **PTRSUB** | `(unique, 0x100005e8, 4)` | `(const, 0x0, 4), (const, 0x1536680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0xcbe786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0xcbe78a` | **CBRANCH** | `` | `(ram, 0xcbe793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0xcbe78c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0xcbe78e` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0xcbe7a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005f0, 4), (unique, 0x1...` | Direct function call |
| 83 | `0xcbe7a9` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xcbe7a9` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xcbe7a9` | **PTRSUB** | `(unique, 0x1000051c, 4)` | `(const, 0x0, 4), (const, 0xcc0570, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0xcbe7a9` | **PTRSUB** | `(unique, 0x100005b0, 4)` | `(const, 0x0, 4), (const, 0x1301894, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0xcbe7a9` | **PTRSUB** | `(unique, 0x100005ec, 4)` | `(const, 0x0, 4), (const, 0x1536690, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0xcbe7a9` | **PTRSUB** | `(unique, 0x100005f0, 4)` | `(const, 0x0, 4), (const, 0x15366a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0xcbe7b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0xcbe7b8` | **CBRANCH** | `` | `(ram, 0xcbe7c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0xcbe7ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0xcbe7bc` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0xcbe7d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100005f8, 4), (unique, 0x1...` | Direct function call |
| 94 | `0xcbe7d7` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcbe7d7` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcbe7d7` | **PTRSUB** | `(unique, 0x10000520, 4)` | `(const, 0x0, 4), (const, 0xcc0590, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0xcbe7d7` | **PTRSUB** | `(unique, 0x100005b4, 4)` | `(const, 0x0, 4), (const, 0x1301898, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0xcbe7d7` | **PTRSUB** | `(unique, 0x100005f4, 4)` | `(const, 0x0, 4), (const, 0x15366b4, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0xcbe7d7` | **PTRSUB** | `(unique, 0x100005f8, 4)` | `(const, 0x0, 4), (const, 0x15366c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0xcbe7e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0xcbe7e6` | **CBRANCH** | `` | `(ram, 0xcbe7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0xcbe7e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0xcbe7ea` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0xcbe805` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000600, 4), (unique, 0x1...` | Direct function call |
| 105 | `0xcbe805` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcbe805` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xcbe805` | **PTRSUB** | `(unique, 0x10000528, 4)` | `(const, 0x0, 4), (const, 0xcc05e0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0xcbe805` | **PTRSUB** | `(unique, 0x10000580, 4)` | `(const, 0x0, 4), (const, 0x130185c, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0xcbe805` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(const, 0x0, 4), (const, 0x15366d8, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0xcbe805` | **PTRSUB** | `(unique, 0x10000600, 4)` | `(const, 0x0, 4), (const, 0x15366e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0xcbe810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0xcbe814` | **CBRANCH** | `` | `(ram, 0xcbe81d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0xcbe816` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0xcbe818` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0xcbe833` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000608, 4), (unique, 0x1...` | Direct function call |
| 116 | `0xcbe833` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xcbe833` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xcbe833` | **PTRSUB** | `(unique, 0x10000524, 4)` | `(const, 0x0, 4), (const, 0xcc05b0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0xcbe833` | **PTRSUB** | `(unique, 0x10000558, 4)` | `(const, 0x0, 4), (const, 0x130181c, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0xcbe833` | **PTRSUB** | `(unique, 0x10000604, 4)` | `(const, 0x0, 4), (const, 0x15366f8, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0xcbe833` | **PTRSUB** | `(unique, 0x10000608, 4)` | `(const, 0x0, 4), (const, 0x1536708, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0xcbe83e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0xcbe842` | **CBRANCH** | `` | `(ram, 0xcbe84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0xcbe844` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0xcbe846` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0xcbe861` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000610, 4), (unique, 0x1...` | Direct function call |
| 127 | `0xcbe861` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcbe861` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcbe861` | **PTRSUB** | `(unique, 0x10000510, 4)` | `(const, 0x0, 4), (const, 0xcc04f0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0xcbe861` | **PTRSUB** | `(unique, 0x10000564, 4)` | `(const, 0x0, 4), (const, 0x1301828, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0xcbe861` | **PTRSUB** | `(unique, 0x1000060c, 4)` | `(const, 0x0, 4), (const, 0x1536718, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0xcbe861` | **PTRSUB** | `(unique, 0x10000610, 4)` | `(const, 0x0, 4), (const, 0x1536728, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0xcbe86c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0xcbe870` | **CBRANCH** | `` | `(ram, 0xcbe879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0xcbe872` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0xcbe874` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0xcbe88f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000618, 4), (unique, 0x1...` | Direct function call |
| 138 | `0xcbe88f` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xcbe88f` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xcbe88f` | **PTRSUB** | `(unique, 0x100004c8, 4)` | `(const, 0x0, 4), (const, 0xcbf750, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0xcbe88f` | **PTRSUB** | `(unique, 0x100005ac, 4)` | `(const, 0x0, 4), (const, 0x1301890, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0xcbe88f` | **PTRSUB** | `(unique, 0x10000614, 4)` | `(const, 0x0, 4), (const, 0x1536738, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0xcbe88f` | **PTRSUB** | `(unique, 0x10000618, 4)` | `(const, 0x0, 4), (const, 0x1536744, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0xcbe89a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0xcbe89e` | **CBRANCH** | `` | `(ram, 0xcbe8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0xcbe8a0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0xcbe8a2` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0xcbe8bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000620, 4), (unique, 0x1...` | Direct function call |
| 149 | `0xcbe8bd` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xcbe8bd` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xcbe8bd` | **PTRSUB** | `(unique, 0x100004cc, 4)` | `(const, 0x0, 4), (const, 0xcbf7f0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0xcbe8bd` | **PTRSUB** | `(unique, 0x10000578, 4)` | `(const, 0x0, 4), (const, 0x1301850, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0xcbe8bd` | **PTRSUB** | `(unique, 0x1000061c, 4)` | `(const, 0x0, 4), (const, 0x1536754, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0xcbe8bd` | **PTRSUB** | `(unique, 0x10000620, 4)` | `(const, 0x0, 4), (const, 0x1536764, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0xcbe8c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0xcbe8cc` | **CBRANCH** | `` | `(ram, 0xcbe8d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0xcbe8ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0xcbe8d0` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0xcbe8eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000628, 4), (unique, 0x1...` | Direct function call |
| 160 | `0xcbe8eb` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xcbe8eb` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xcbe8eb` | **PTRSUB** | `(unique, 0x100004d0, 4)` | `(const, 0x0, 4), (const, 0xcbf860, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0xcbe8eb` | **PTRSUB** | `(unique, 0x100005b8, 4)` | `(const, 0x0, 4), (const, 0x130189c, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0xcbe8eb` | **PTRSUB** | `(unique, 0x10000624, 4)` | `(const, 0x0, 4), (const, 0x1536774, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0xcbe8eb` | **PTRSUB** | `(unique, 0x10000628, 4)` | `(const, 0x0, 4), (const, 0x1536784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0xcbe8f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0xcbe8fa` | **CBRANCH** | `` | `(ram, 0xcbe903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0xcbe8fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0xcbe8fe` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0xcbe919` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000630, 4), (unique, 0x1...` | Direct function call |
| 171 | `0xcbe919` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0xcbe919` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xcbe919` | **PTRSUB** | `(unique, 0x100004d4, 4)` | `(const, 0x0, 4), (const, 0xcbfaf0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0xcbe919` | **PTRSUB** | `(unique, 0x1000059c, 4)` | `(const, 0x0, 4), (const, 0x1301880, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0xcbe919` | **PTRSUB** | `(unique, 0x1000062c, 4)` | `(const, 0x0, 4), (const, 0x1536794, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0xcbe919` | **PTRSUB** | `(unique, 0x10000630, 4)` | `(const, 0x0, 4), (const, 0x15367a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0xcbe924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0xcbe928` | **CBRANCH** | `` | `(ram, 0xcbe931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0xcbe92a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0xcbe92c` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0xcbe947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000638, 4), (unique, 0x1...` | Direct function call |
| 182 | `0xcbe947` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0xcbe947` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xcbe947` | **PTRSUB** | `(unique, 0x100004d8, 4)` | `(const, 0x0, 4), (const, 0xcbfb70, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0xcbe947` | **PTRSUB** | `(unique, 0x1000054c, 4)` | `(const, 0x0, 4), (const, 0x1301358, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0xcbe947` | **PTRSUB** | `(unique, 0x10000634, 4)` | `(const, 0x0, 4), (const, 0x15367b8, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0xcbe947` | **PTRSUB** | `(unique, 0x10000638, 4)` | `(const, 0x0, 4), (const, 0x15367c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0xcbe952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0xcbe956` | **CBRANCH** | `` | `(ram, 0xcbe95f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0xcbe958` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0xcbe95a` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0xcbe975` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000640, 4), (unique, 0x1...` | Direct function call |
| 193 | `0xcbe975` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xcbe975` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0xcbe975` | **PTRSUB** | `(unique, 0x100004dc, 4)` | `(const, 0x0, 4), (const, 0xcbfbe0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0xcbe975` | **PTRSUB** | `(unique, 0x10000584, 4)` | `(const, 0x0, 4), (const, 0x1301860, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0xcbe975` | **PTRSUB** | `(unique, 0x1000063c, 4)` | `(const, 0x0, 4), (const, 0x15367d8, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0xcbe975` | **PTRSUB** | `(unique, 0x10000640, 4)` | `(const, 0x0, 4), (const, 0x15367f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0xcbe980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0xcbe984` | **CBRANCH** | `` | `(ram, 0xcbe98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0xcbe986` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0xcbe988` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0xcbe9a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000648, 4), (unique, 0x1...` | Direct function call |
| 204 | `0xcbe9a3` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xcbe9a3` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xcbe9a3` | **PTRSUB** | `(unique, 0x100004ac, 4)` | `(const, 0x0, 4), (const, 0xcbecc0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0xcbe9a3` | **PTRSUB** | `(unique, 0x1000055c, 4)` | `(const, 0x0, 4), (const, 0x1301820, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0xcbe9a3` | **PTRSUB** | `(unique, 0x10000644, 4)` | `(const, 0x0, 4), (const, 0x1536804, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0xcbe9a3` | **PTRSUB** | `(unique, 0x10000648, 4)` | `(const, 0x0, 4), (const, 0x153680c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0xcbe9ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0xcbe9b2` | **CBRANCH** | `` | `(ram, 0xcbe9bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0xcbe9b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0xcbe9b6` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0xcbe9d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000650, 4), (unique, 0x1...` | Direct function call |
| 215 | `0xcbe9d1` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0xcbe9d1` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0xcbe9d1` | **PTRSUB** | `(unique, 0x100004b0, 4)` | `(const, 0x0, 4), (const, 0xcbef20, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0xcbe9d1` | **PTRSUB** | `(unique, 0x1000058c, 4)` | `(const, 0x0, 4), (const, 0x1301868, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0xcbe9d1` | **PTRSUB** | `(unique, 0x1000064c, 4)` | `(const, 0x0, 4), (const, 0x153681c, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0xcbe9d1` | **PTRSUB** | `(unique, 0x10000650, 4)` | `(const, 0x0, 4), (const, 0x1536824, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0xcbe9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0xcbe9e0` | **CBRANCH** | `` | `(ram, 0xcbe9e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0xcbe9e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0xcbe9e4` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0xcbe9ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000658, 4), (unique, 0x1...` | Direct function call |
| 226 | `0xcbe9ff` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xcbe9ff` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xcbe9ff` | **PTRSUB** | `(unique, 0x100004b4, 4)` | `(const, 0x0, 4), (const, 0xcbefd0, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0xcbe9ff` | **PTRSUB** | `(unique, 0x10000554, 4)` | `(const, 0x0, 4), (const, 0x1301818, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0xcbe9ff` | **PTRSUB** | `(unique, 0x10000654, 4)` | `(const, 0x0, 4), (const, 0x1536834, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0xcbe9ff` | **PTRSUB** | `(unique, 0x10000658, 4)` | `(const, 0x0, 4), (const, 0x153683c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0xcbea0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0xcbea0e` | **CBRANCH** | `` | `(ram, 0xcbea17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0xcbea10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0xcbea12` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0xcbea2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000660, 4), (unique, 0x1...` | Direct function call |
| 237 | `0xcbea2d` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0xcbea2d` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0xcbea2d` | **PTRSUB** | `(unique, 0x100004b8, 4)` | `(const, 0x0, 4), (const, 0xcbf320, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0xcbea2d` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(const, 0x0, 4), (const, 0x1301870, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0xcbea2d` | **PTRSUB** | `(unique, 0x1000065c, 4)` | `(const, 0x0, 4), (const, 0x153684c, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0xcbea2d` | **PTRSUB** | `(unique, 0x10000660, 4)` | `(const, 0x0, 4), (const, 0x1536854, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0xcbea38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0xcbea3c` | **CBRANCH** | `` | `(ram, 0xcbea45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0xcbea3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0xcbea40` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0xcbea5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000668, 4), (unique, 0x1...` | Direct function call |
| 248 | `0xcbea5b` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0xcbea5b` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0xcbea5b` | **PTRSUB** | `(unique, 0x100004bc, 4)` | `(const, 0x0, 4), (const, 0xcbf3a0, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0xcbea5b` | **PTRSUB** | `(unique, 0x10000574, 4)` | `(const, 0x0, 4), (const, 0x130184c, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0xcbea5b` | **PTRSUB** | `(unique, 0x10000664, 4)` | `(const, 0x0, 4), (const, 0x1536864, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0xcbea5b` | **PTRSUB** | `(unique, 0x10000668, 4)` | `(const, 0x0, 4), (const, 0x153686c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0xcbea66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0xcbea6a` | **CBRANCH** | `` | `(ram, 0xcbea73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0xcbea6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0xcbea6e` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0xcbea89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000670, 4), (unique, 0x1...` | Direct function call |
| 259 | `0xcbea89` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xcbea89` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0xcbea89` | **PTRSUB** | `(unique, 0x100004c0, 4)` | `(const, 0x0, 4), (const, 0xcbf530, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0xcbea89` | **PTRSUB** | `(unique, 0x10000534, 4)` | `(const, 0x0, 4), (const, 0x1301340, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0xcbea89` | **PTRSUB** | `(unique, 0x1000066c, 4)` | `(const, 0x0, 4), (const, 0x153687c, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0xcbea89` | **PTRSUB** | `(unique, 0x10000670, 4)` | `(const, 0x0, 4), (const, 0x1536884, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0xcbea94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0xcbea98` | **CBRANCH** | `` | `(ram, 0xcbeaa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0xcbea9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0xcbea9c` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0xcbeab7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000678, 4), (unique, 0x1...` | Direct function call |
| 270 | `0xcbeab7` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0xcbeab7` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0xcbeab7` | **PTRSUB** | `(unique, 0x100004c4, 4)` | `(const, 0x0, 4), (const, 0xcbf6d0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0xcbeab7` | **PTRSUB** | `(unique, 0x10000540, 4)` | `(const, 0x0, 4), (const, 0x130134c, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0xcbeab7` | **PTRSUB** | `(unique, 0x10000674, 4)` | `(const, 0x0, 4), (const, 0x1536894, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0xcbeab7` | **PTRSUB** | `(unique, 0x10000678, 4)` | `(const, 0x0, 4), (const, 0x15368a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0xcbeac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0xcbeac6` | **CBRANCH** | `` | `(ram, 0xcbeacf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0xcbeac8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0xcbeaca` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0xcbeae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000680, 4), (unique, 0x1...` | Direct function call |
| 281 | `0xcbeae5` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0xcbeae5` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0xcbeae5` | **PTRSUB** | `(unique, 0x10000500, 4)` | `(const, 0x0, 4), (const, 0xcc0370, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0xcbeae5` | **PTRSUB** | `(unique, 0x10000550, 4)` | `(const, 0x0, 4), (const, 0x1301810, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0xcbeae5` | **PTRSUB** | `(unique, 0x1000067c, 4)` | `(const, 0x0, 4), (const, 0x15368b0, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0xcbeae5` | **PTRSUB** | `(unique, 0x10000680, 4)` | `(const, 0x0, 4), (const, 0x15368bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0xcbeaf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0xcbeaf4` | **CBRANCH** | `` | `(ram, 0xcbeafd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0xcbeaf6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0xcbeaf8` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0xcbeb13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000688, 4), (unique, 0x1...` | Direct function call |
| 292 | `0xcbeb13` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0xcbeb13` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0xcbeb13` | **PTRSUB** | `(unique, 0x100004f8, 4)` | `(const, 0x0, 4), (const, 0xcc0190, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0xcbeb13` | **PTRSUB** | `(unique, 0x100005a8, 4)` | `(const, 0x0, 4), (const, 0x130188c, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0xcbeb13` | **PTRSUB** | `(unique, 0x10000684, 4)` | `(const, 0x0, 4), (const, 0x15368cc, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0xcbeb13` | **PTRSUB** | `(unique, 0x10000688, 4)` | `(const, 0x0, 4), (const, 0x15368dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0xcbeb1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0xcbeb22` | **CBRANCH** | `` | `(ram, 0xcbeb2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0xcbeb24` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0xcbeb26` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 302 | `0xcbeb41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000690, 4), (unique, 0x1...` | Direct function call |
| 303 | `0xcbeb41` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xcbeb41` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xcbeb41` | **PTRSUB** | `(unique, 0x100004fc, 4)` | `(const, 0x0, 4), (const, 0xcc0260, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0xcbeb41` | **PTRSUB** | `(unique, 0x10000544, 4)` | `(const, 0x0, 4), (const, 0x1301350, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0xcbeb41` | **PTRSUB** | `(unique, 0x1000068c, 4)` | `(const, 0x0, 4), (const, 0x15368ec, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0xcbeb41` | **PTRSUB** | `(unique, 0x10000690, 4)` | `(const, 0x0, 4), (const, 0x15368fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0xcbeb4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0xcbeb50` | **CBRANCH** | `` | `(ram, 0xcbeb59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0xcbeb52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0xcbeb54` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0xcbeb6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x10000698, 4), (unique, 0x1...` | Direct function call |
| 314 | `0xcbeb6f` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0xcbeb6f` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0xcbeb6f` | **PTRSUB** | `(unique, 0x100004f0, 4)` | `(const, 0x0, 4), (const, 0xcc00b0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0xcbeb6f` | **PTRSUB** | `(unique, 0x10000560, 4)` | `(const, 0x0, 4), (const, 0x1301824, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0xcbeb6f` | **PTRSUB** | `(unique, 0x10000694, 4)` | `(const, 0x0, 4), (const, 0x153690c, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0xcbeb6f` | **PTRSUB** | `(unique, 0x10000698, 4)` | `(const, 0x0, 4), (const, 0x153691c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0xcbeb7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0xcbeb7e` | **CBRANCH** | `` | `(ram, 0xcbeb87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0xcbeb80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0xcbeb82` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0xcbeb9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100006a0, 4), (unique, 0x1...` | Direct function call |
| 325 | `0xcbeb9d` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xcbeb9d` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xcbeb9d` | **PTRSUB** | `(unique, 0x100004f4, 4)` | `(const, 0x0, 4), (const, 0xcc0120, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0xcbeb9d` | **PTRSUB** | `(unique, 0x1000057c, 4)` | `(const, 0x0, 4), (const, 0x1301854, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0xcbeb9d` | **PTRSUB** | `(unique, 0x1000069c, 4)` | `(const, 0x0, 4), (const, 0x153692c, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0xcbeb9d` | **PTRSUB** | `(unique, 0x100006a0, 4)` | `(const, 0x0, 4), (const, 0x153693c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0xcbeba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0xcbebac` | **CBRANCH** | `` | `(ram, 0xcbebb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0xcbebae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0xcbebb0` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0xcbebcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100006a8, 4), (unique, 0x1...` | Direct function call |
| 336 | `0xcbebcb` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xcbebcb` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xcbebcb` | **PTRSUB** | `(unique, 0x1000052c, 4)` | `(const, 0x0, 4), (const, 0xcc0610, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0xcbebcb` | **PTRSUB** | `(unique, 0x1000053c, 4)` | `(const, 0x0, 4), (const, 0x1301348, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0xcbebcb` | **PTRSUB** | `(unique, 0x100006a4, 4)` | `(const, 0x0, 4), (const, 0x153694c, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0xcbebcb` | **PTRSUB** | `(unique, 0x100006a8, 4)` | `(const, 0x0, 4), (const, 0x153695c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0xcbebd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0xcbebda` | **CBRANCH** | `` | `(ram, 0xcbebe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0xcbebdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0xcbebde` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0xcbebf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100006b0, 4), (unique, 0x1...` | Direct function call |
| 347 | `0xcbebf9` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0xcbebf9` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0xcbebf9` | **PTRSUB** | `(unique, 0x10000508, 4)` | `(const, 0x0, 4), (const, 0xcc0450, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0xcbebf9` | **PTRSUB** | `(unique, 0x10000570, 4)` | `(const, 0x0, 4), (const, 0x1301848, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0xcbebf9` | **PTRSUB** | `(unique, 0x100006ac, 4)` | `(const, 0x0, 4), (const, 0x153696c, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0xcbebf9` | **PTRSUB** | `(unique, 0x100006b0, 4)` | `(const, 0x0, 4), (const, 0x153697c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0xcbec04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0xcbec08` | **CBRANCH** | `` | `(ram, 0xcbec11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0xcbec0a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0xcbec0c` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0xcbec27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100006b8, 4), (unique, 0x1...` | Direct function call |
| 358 | `0xcbec27` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0xcbec27` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0xcbec27` | **PTRSUB** | `(unique, 0x1000050c, 4)` | `(const, 0x0, 4), (const, 0xcc0490, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0xcbec27` | **PTRSUB** | `(unique, 0x10000588, 4)` | `(const, 0x0, 4), (const, 0x1301864, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0xcbec27` | **PTRSUB** | `(unique, 0x100006b4, 4)` | `(const, 0x0, 4), (const, 0x153698c, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0xcbec27` | **PTRSUB** | `(unique, 0x100006b8, 4)` | `(const, 0x0, 4), (const, 0x153699c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0xcbec32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0xcbec36` | **CBRANCH** | `` | `(ram, 0xcbec3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0xcbec38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0xcbec3a` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0xcbec52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc06d0, 8), (unique, 0x100006c0, 4), (unique, 0x1...` | Direct function call |
| 369 | `0xcbec52` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xcbec52` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xcbec52` | **PTRSUB** | `(unique, 0x10000504, 4)` | `(const, 0x0, 4), (const, 0xcc03f0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0xcbec52` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0x1301874, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0xcbec52` | **PTRSUB** | `(unique, 0x100006bc, 4)` | `(const, 0x0, 4), (const, 0x15369ac, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0xcbec52` | **PTRSUB** | `(unique, 0x100006c0, 4)` | `(const, 0x0, 4), (const, 0x15369bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0xcbec5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0xcbec61` | **CBRANCH** | `` | `(ram, 0xcbec67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0xcbec63` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0xcbec65` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0xcbec69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3df0, 8), (const, 0x0, 4)` | Direct function call |
| 380 | `0xcbec69` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0xcbec69` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0xcbec71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0xcbec73` | **CBRANCH** | `` | `(ram, 0xcbec86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0xcbec7a` | **CALL** | `` | `(ram, 0xd43d50, 8), (unique, 0x100006c4, 4)` | Direct function call |
| 385 | `0xcbec7a` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0xcbec7a` | **INDIRECT** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0xcbec7a` | **PTRSUB** | `(unique, 0x100006c4, 4)` | `(const, 0x0, 4), (const, 0x15369d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0xcbec82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0xcbec84` | **BRANCH** | `` | `(ram, 0xcbeca1, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0xcbec9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0xcbeca1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0xcbeca1` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0xcbeca1` | **MULTIEQUAL** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4), (ram, 0x15576aa, 4), (ram, 0x15576aa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0xcbeca4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0xcbeca4` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |
| 396 | `0xcbeca4` | **COPY** | `(ram, 0x15576aa, 4)` | `(ram, 0x15576aa, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |