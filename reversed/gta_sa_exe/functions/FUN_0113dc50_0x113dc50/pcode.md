# P-code Listing: `FUN_0113dc50`

> **Function:** `FUN_0113dc50` | **Entry:** `0x113dc50` | **Total ops:** 241

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113e430` | `0x113e430` | — | [method.md](../FUN_0113e430_0x113e430/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113dc6b` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000978, 4), (unique, 0x...` | Direct function call |
| 1 | `0x113dc6b` | **PTRSUB** | `(unique, 0x10000978, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x113dc6b` | **PTRSUB** | `(unique, 0x10000a54, 4)` | `(const, 0x0, 4), (const, 0x1545368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x113dc84` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000097c, 4), (unique, 0x...` | Direct function call |
| 4 | `0x113dc84` | **PTRSUB** | `(unique, 0x10000974, 4)` | `(const, 0x0, 4), (const, 0x1545344, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x113dc84` | **PTRSUB** | `(unique, 0x1000097c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x113dc9d` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000980, 4), (unique, 0x...` | Direct function call |
| 7 | `0x113dc9d` | **PTRSUB** | `(unique, 0x10000970, 4)` | `(const, 0x0, 4), (const, 0x1545334, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x113dc9d` | **PTRSUB** | `(unique, 0x10000980, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x113dcb6` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000984, 4), (unique, 0x...` | Direct function call |
| 10 | `0x113dcb6` | **PTRSUB** | `(unique, 0x1000096c, 4)` | `(const, 0x0, 4), (const, 0x1545324, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x113dcb6` | **PTRSUB** | `(unique, 0x10000984, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x113dccf` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000988, 4), (unique, 0x...` | Direct function call |
| 13 | `0x113dccf` | **PTRSUB** | `(unique, 0x10000968, 4)` | `(const, 0x0, 4), (const, 0x1545314, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x113dccf` | **PTRSUB** | `(unique, 0x10000988, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x113dce8` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000098c, 4), (unique, 0x...` | Direct function call |
| 16 | `0x113dce8` | **PTRSUB** | `(unique, 0x10000964, 4)` | `(const, 0x0, 4), (const, 0x1545304, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x113dce8` | **PTRSUB** | `(unique, 0x1000098c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x113dd01` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000990, 4), (unique, 0x...` | Direct function call |
| 19 | `0x113dd01` | **PTRSUB** | `(unique, 0x10000960, 4)` | `(const, 0x0, 4), (const, 0x15452f0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x113dd01` | **PTRSUB** | `(unique, 0x10000990, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x113dd1a` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000994, 4), (unique, 0x...` | Direct function call |
| 22 | `0x113dd1a` | **PTRSUB** | `(unique, 0x1000095c, 4)` | `(const, 0x0, 4), (const, 0x15452d8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x113dd1a` | **PTRSUB** | `(unique, 0x10000994, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x113dd33` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000998, 4), (unique, 0x...` | Direct function call |
| 25 | `0x113dd33` | **PTRSUB** | `(unique, 0x10000958, 4)` | `(const, 0x0, 4), (const, 0x15452c4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x113dd33` | **PTRSUB** | `(unique, 0x10000998, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x113dd4c` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000099c, 4), (unique, 0x...` | Direct function call |
| 28 | `0x113dd4c` | **PTRSUB** | `(unique, 0x10000954, 4)` | `(const, 0x0, 4), (const, 0x15452b0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x113dd4c` | **PTRSUB** | `(unique, 0x1000099c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x113dd65` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009a0, 4), (unique, 0x...` | Direct function call |
| 31 | `0x113dd65` | **PTRSUB** | `(unique, 0x10000950, 4)` | `(const, 0x0, 4), (const, 0x154529c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x113dd65` | **PTRSUB** | `(unique, 0x100009a0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x113dd7e` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009a4, 4), (unique, 0x...` | Direct function call |
| 34 | `0x113dd7e` | **PTRSUB** | `(unique, 0x1000094c, 4)` | `(const, 0x0, 4), (const, 0x1545288, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x113dd7e` | **PTRSUB** | `(unique, 0x100009a4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x113dd97` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009a8, 4), (unique, 0x...` | Direct function call |
| 37 | `0x113dd97` | **PTRSUB** | `(unique, 0x10000948, 4)` | `(const, 0x0, 4), (const, 0x1545278, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x113dd97` | **PTRSUB** | `(unique, 0x100009a8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x113ddb0` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009ac, 4), (unique, 0x...` | Direct function call |
| 40 | `0x113ddb0` | **PTRSUB** | `(unique, 0x10000944, 4)` | `(const, 0x0, 4), (const, 0x1545260, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x113ddb0` | **PTRSUB** | `(unique, 0x100009ac, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x113ddc9` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009b0, 4), (unique, 0x...` | Direct function call |
| 43 | `0x113ddc9` | **PTRSUB** | `(unique, 0x10000940, 4)` | `(const, 0x0, 4), (const, 0x1545248, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x113ddc9` | **PTRSUB** | `(unique, 0x100009b0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x113dde2` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009b4, 4), (unique, 0x...` | Direct function call |
| 46 | `0x113dde2` | **PTRSUB** | `(unique, 0x1000093c, 4)` | `(const, 0x0, 4), (const, 0x1545234, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x113dde2` | **PTRSUB** | `(unique, 0x100009b4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x113ddfb` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009b8, 4), (unique, 0x...` | Direct function call |
| 49 | `0x113ddfb` | **PTRSUB** | `(unique, 0x10000938, 4)` | `(const, 0x0, 4), (const, 0x1545220, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x113ddfb` | **PTRSUB** | `(unique, 0x100009b8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x113de14` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009bc, 4), (unique, 0x...` | Direct function call |
| 52 | `0x113de14` | **PTRSUB** | `(unique, 0x10000934, 4)` | `(const, 0x0, 4), (const, 0x1545210, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x113de14` | **PTRSUB** | `(unique, 0x100009bc, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x113de2d` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009c0, 4), (unique, 0x...` | Direct function call |
| 55 | `0x113de2d` | **PTRSUB** | `(unique, 0x10000930, 4)` | `(const, 0x0, 4), (const, 0x15451f8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x113de2d` | **PTRSUB** | `(unique, 0x100009c0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x113de46` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009c4, 4), (unique, 0x...` | Direct function call |
| 58 | `0x113de46` | **PTRSUB** | `(unique, 0x1000092c, 4)` | `(const, 0x0, 4), (const, 0x15451e4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x113de46` | **PTRSUB** | `(unique, 0x100009c4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x113de5f` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009c8, 4), (unique, 0x...` | Direct function call |
| 61 | `0x113de5f` | **PTRSUB** | `(unique, 0x10000928, 4)` | `(const, 0x0, 4), (const, 0x15451c8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x113de5f` | **PTRSUB** | `(unique, 0x100009c8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x113de78` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009cc, 4), (unique, 0x...` | Direct function call |
| 64 | `0x113de78` | **PTRSUB** | `(unique, 0x10000924, 4)` | `(const, 0x0, 4), (const, 0x15451b0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x113de78` | **PTRSUB** | `(unique, 0x100009cc, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x113de91` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009d0, 4), (unique, 0x...` | Direct function call |
| 67 | `0x113de91` | **PTRSUB** | `(unique, 0x10000920, 4)` | `(const, 0x0, 4), (const, 0x154519c, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x113de91` | **PTRSUB** | `(unique, 0x100009d0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x113deaa` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009d4, 4), (unique, 0x...` | Direct function call |
| 70 | `0x113deaa` | **PTRSUB** | `(unique, 0x1000091c, 4)` | `(const, 0x0, 4), (const, 0x1545184, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x113deaa` | **PTRSUB** | `(unique, 0x100009d4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x113dec3` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009d8, 4), (unique, 0x...` | Direct function call |
| 73 | `0x113dec3` | **PTRSUB** | `(unique, 0x10000918, 4)` | `(const, 0x0, 4), (const, 0x1545170, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x113dec3` | **PTRSUB** | `(unique, 0x100009d8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x113dedc` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009dc, 4), (unique, 0x...` | Direct function call |
| 76 | `0x113dedc` | **PTRSUB** | `(unique, 0x10000914, 4)` | `(const, 0x0, 4), (const, 0x154515c, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x113dedc` | **PTRSUB** | `(unique, 0x100009dc, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x113def5` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009e0, 4), (unique, 0x...` | Direct function call |
| 79 | `0x113def5` | **PTRSUB** | `(unique, 0x10000910, 4)` | `(const, 0x0, 4), (const, 0x1545148, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x113def5` | **PTRSUB** | `(unique, 0x100009e0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x113df0e` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009e4, 4), (unique, 0x...` | Direct function call |
| 82 | `0x113df0e` | **PTRSUB** | `(unique, 0x1000090c, 4)` | `(const, 0x0, 4), (const, 0x1545138, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x113df0e` | **PTRSUB** | `(unique, 0x100009e4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x113df27` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009e8, 4), (unique, 0x...` | Direct function call |
| 85 | `0x113df27` | **PTRSUB** | `(unique, 0x10000908, 4)` | `(const, 0x0, 4), (const, 0x1545128, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x113df27` | **PTRSUB** | `(unique, 0x100009e8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x113df40` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009ec, 4), (unique, 0x...` | Direct function call |
| 88 | `0x113df40` | **PTRSUB** | `(unique, 0x10000904, 4)` | `(const, 0x0, 4), (const, 0x1545110, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x113df40` | **PTRSUB** | `(unique, 0x100009ec, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x113df59` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009f0, 4), (unique, 0x...` | Direct function call |
| 91 | `0x113df59` | **PTRSUB** | `(unique, 0x10000900, 4)` | `(const, 0x0, 4), (const, 0x15450f4, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x113df59` | **PTRSUB** | `(unique, 0x100009f0, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x113df72` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009f4, 4), (unique, 0x...` | Direct function call |
| 94 | `0x113df72` | **PTRSUB** | `(unique, 0x100008fc, 4)` | `(const, 0x0, 4), (const, 0x15450e0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x113df72` | **PTRSUB** | `(unique, 0x100009f4, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x113df8b` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009f8, 4), (unique, 0x...` | Direct function call |
| 97 | `0x113df8b` | **PTRSUB** | `(unique, 0x100008f8, 4)` | `(const, 0x0, 4), (const, 0x15450cc, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x113df8b` | **PTRSUB** | `(unique, 0x100009f8, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x113dfa4` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100009fc, 4), (unique, 0x...` | Direct function call |
| 100 | `0x113dfa4` | **PTRSUB** | `(unique, 0x100008f4, 4)` | `(const, 0x0, 4), (const, 0x15450b8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x113dfa4` | **PTRSUB** | `(unique, 0x100009fc, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x113dfbd` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a00, 4), (unique, 0x...` | Direct function call |
| 103 | `0x113dfbd` | **PTRSUB** | `(unique, 0x100008f0, 4)` | `(const, 0x0, 4), (const, 0x15450a8, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x113dfbd` | **PTRSUB** | `(unique, 0x10000a00, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x113dfd6` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a04, 4), (unique, 0x...` | Direct function call |
| 106 | `0x113dfd6` | **PTRSUB** | `(unique, 0x100008ec, 4)` | `(const, 0x0, 4), (const, 0x1545094, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x113dfd6` | **PTRSUB** | `(unique, 0x10000a04, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x113dfef` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a08, 4), (unique, 0x...` | Direct function call |
| 109 | `0x113dfef` | **PTRSUB** | `(unique, 0x100008e8, 4)` | `(const, 0x0, 4), (const, 0x154507c, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x113dfef` | **PTRSUB** | `(unique, 0x10000a08, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x113e008` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a0c, 4), (unique, 0x...` | Direct function call |
| 112 | `0x113e008` | **PTRSUB** | `(unique, 0x100008e4, 4)` | `(const, 0x0, 4), (const, 0x1545064, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x113e008` | **PTRSUB** | `(unique, 0x10000a0c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x113e021` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a10, 4), (unique, 0x...` | Direct function call |
| 115 | `0x113e021` | **PTRSUB** | `(unique, 0x100008e0, 4)` | `(const, 0x0, 4), (const, 0x1545054, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x113e021` | **PTRSUB** | `(unique, 0x10000a10, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x113e03a` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a14, 4), (unique, 0x...` | Direct function call |
| 118 | `0x113e03a` | **PTRSUB** | `(unique, 0x100008dc, 4)` | `(const, 0x0, 4), (const, 0x1545038, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x113e03a` | **PTRSUB** | `(unique, 0x10000a14, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x113e053` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a18, 4), (unique, 0x...` | Direct function call |
| 121 | `0x113e053` | **PTRSUB** | `(unique, 0x100008d8, 4)` | `(const, 0x0, 4), (const, 0x154501c, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x113e053` | **PTRSUB** | `(unique, 0x10000a18, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x113e06c` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a1c, 4), (unique, 0x...` | Direct function call |
| 124 | `0x113e06c` | **PTRSUB** | `(unique, 0x100008d4, 4)` | `(const, 0x0, 4), (const, 0x1545004, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x113e06c` | **PTRSUB** | `(unique, 0x10000a1c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x113e085` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a20, 4), (unique, 0x...` | Direct function call |
| 127 | `0x113e085` | **PTRSUB** | `(unique, 0x100008d0, 4)` | `(const, 0x0, 4), (const, 0x1544fe8, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x113e085` | **PTRSUB** | `(unique, 0x10000a20, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x113e09e` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a24, 4), (unique, 0x...` | Direct function call |
| 130 | `0x113e09e` | **PTRSUB** | `(unique, 0x100008cc, 4)` | `(const, 0x0, 4), (const, 0x1544fd4, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x113e09e` | **PTRSUB** | `(unique, 0x10000a24, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x113e0b7` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a28, 4), (unique, 0x...` | Direct function call |
| 133 | `0x113e0b7` | **PTRSUB** | `(unique, 0x100008c8, 4)` | `(const, 0x0, 4), (const, 0x1544fb8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x113e0b7` | **PTRSUB** | `(unique, 0x10000a28, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x113e0d0` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a2c, 4), (unique, 0x...` | Direct function call |
| 136 | `0x113e0d0` | **PTRSUB** | `(unique, 0x100008c4, 4)` | `(const, 0x0, 4), (const, 0x1544fa4, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x113e0d0` | **PTRSUB** | `(unique, 0x10000a2c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x113e0e9` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a30, 4), (unique, 0x...` | Direct function call |
| 139 | `0x113e0e9` | **PTRSUB** | `(unique, 0x100008c0, 4)` | `(const, 0x0, 4), (const, 0x1544f94, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x113e0e9` | **PTRSUB** | `(unique, 0x10000a30, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x113e102` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a34, 4), (unique, 0x...` | Direct function call |
| 142 | `0x113e102` | **PTRSUB** | `(unique, 0x100008bc, 4)` | `(const, 0x0, 4), (const, 0x1544f80, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x113e102` | **PTRSUB** | `(unique, 0x10000a34, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x113e11b` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a38, 4), (unique, 0x...` | Direct function call |
| 145 | `0x113e11b` | **PTRSUB** | `(unique, 0x100008b8, 4)` | `(const, 0x0, 4), (const, 0x1544f6c, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x113e11b` | **PTRSUB** | `(unique, 0x10000a38, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x113e134` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a3c, 4), (unique, 0x...` | Direct function call |
| 148 | `0x113e134` | **PTRSUB** | `(unique, 0x100008b4, 4)` | `(const, 0x0, 4), (const, 0x1544f58, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x113e134` | **PTRSUB** | `(unique, 0x10000a3c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x113e14d` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a40, 4), (unique, 0x...` | Direct function call |
| 151 | `0x113e14d` | **PTRSUB** | `(unique, 0x100008b0, 4)` | `(const, 0x0, 4), (const, 0x1544f44, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x113e14d` | **PTRSUB** | `(unique, 0x10000a40, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x113e166` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a44, 4), (unique, 0x...` | Direct function call |
| 154 | `0x113e166` | **PTRSUB** | `(unique, 0x100008ac, 4)` | `(const, 0x0, 4), (const, 0x1544f2c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x113e166` | **PTRSUB** | `(unique, 0x10000a44, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x113e17f` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a48, 4), (unique, 0x...` | Direct function call |
| 157 | `0x113e17f` | **PTRSUB** | `(unique, 0x100008a8, 4)` | `(const, 0x0, 4), (const, 0x1544f14, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x113e17f` | **PTRSUB** | `(unique, 0x10000a48, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x113e198` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a4c, 4), (unique, 0x...` | Direct function call |
| 160 | `0x113e198` | **PTRSUB** | `(unique, 0x100008a4, 4)` | `(const, 0x0, 4), (const, 0x1544efc, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x113e198` | **PTRSUB** | `(unique, 0x10000a4c, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x113e1b1` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000a50, 4), (unique, 0x...` | Direct function call |
| 163 | `0x113e1b1` | **PTRSUB** | `(unique, 0x100008a0, 4)` | `(const, 0x0, 4), (const, 0x1544eec, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x113e1b1` | **PTRSUB** | `(unique, 0x10000a50, 4)` | `(const, 0x0, 4), (const, 0x1545358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x113e1ca` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000898, 4), (unique, 0x...` | Direct function call |
| 166 | `0x113e1ca` | **PTRSUB** | `(unique, 0x10000898, 4)` | `(const, 0x0, 4), (const, 0x1544ed0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x113e1ca` | **PTRSUB** | `(unique, 0x1000089c, 4)` | `(const, 0x0, 4), (const, 0x1544edc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x113e1e3` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000888, 4), (unique, 0x...` | Direct function call |
| 169 | `0x113e1e3` | **PTRSUB** | `(unique, 0x10000888, 4)` | `(const, 0x0, 4), (const, 0x1544eb4, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x113e1e3` | **PTRSUB** | `(unique, 0x10000894, 4)` | `(const, 0x0, 4), (const, 0x1544ec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x113e1fc` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000088c, 4), (unique, 0x...` | Direct function call |
| 172 | `0x113e1fc` | **PTRSUB** | `(unique, 0x10000884, 4)` | `(const, 0x0, 4), (const, 0x1544ea4, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x113e1fc` | **PTRSUB** | `(unique, 0x1000088c, 4)` | `(const, 0x0, 4), (const, 0x1544eb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x113e215` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000890, 4), (unique, 0x...` | Direct function call |
| 175 | `0x113e215` | **PTRSUB** | `(unique, 0x10000880, 4)` | `(const, 0x0, 4), (const, 0x1544e8c, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x113e215` | **PTRSUB** | `(unique, 0x10000890, 4)` | `(const, 0x0, 4), (const, 0x1544eb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x113e22e` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000840, 4), (unique, 0x...` | Direct function call |
| 178 | `0x113e22e` | **PTRSUB** | `(unique, 0x10000840, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x113e22e` | **PTRSUB** | `(unique, 0x1000087c, 4)` | `(const, 0x0, 4), (const, 0x1544e78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x113e247` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000844, 4), (unique, 0x...` | Direct function call |
| 181 | `0x113e247` | **PTRSUB** | `(unique, 0x1000083c, 4)` | `(const, 0x0, 4), (const, 0x1544e50, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x113e247` | **PTRSUB** | `(unique, 0x10000844, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x113e260` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000848, 4), (unique, 0x...` | Direct function call |
| 184 | `0x113e260` | **PTRSUB** | `(unique, 0x10000838, 4)` | `(const, 0x0, 4), (const, 0x1544e40, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x113e260` | **PTRSUB** | `(unique, 0x10000848, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x113e279` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000084c, 4), (unique, 0x...` | Direct function call |
| 187 | `0x113e279` | **PTRSUB** | `(unique, 0x10000834, 4)` | `(const, 0x0, 4), (const, 0x1544e2c, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x113e279` | **PTRSUB** | `(unique, 0x1000084c, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x113e292` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000850, 4), (unique, 0x...` | Direct function call |
| 190 | `0x113e292` | **PTRSUB** | `(unique, 0x10000830, 4)` | `(const, 0x0, 4), (const, 0x1544e14, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x113e292` | **PTRSUB** | `(unique, 0x10000850, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x113e2ab` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000854, 4), (unique, 0x...` | Direct function call |
| 193 | `0x113e2ab` | **PTRSUB** | `(unique, 0x1000082c, 4)` | `(const, 0x0, 4), (const, 0x1544dfc, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x113e2ab` | **PTRSUB** | `(unique, 0x10000854, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x113e2c4` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000858, 4), (unique, 0x...` | Direct function call |
| 196 | `0x113e2c4` | **PTRSUB** | `(unique, 0x10000828, 4)` | `(const, 0x0, 4), (const, 0x1544ddc, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x113e2c4` | **PTRSUB** | `(unique, 0x10000858, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x113e2dd` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000085c, 4), (unique, 0x...` | Direct function call |
| 199 | `0x113e2dd` | **PTRSUB** | `(unique, 0x10000824, 4)` | `(const, 0x0, 4), (const, 0x1544dcc, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x113e2dd` | **PTRSUB** | `(unique, 0x1000085c, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x113e2f6` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000860, 4), (unique, 0x...` | Direct function call |
| 202 | `0x113e2f6` | **PTRSUB** | `(unique, 0x10000820, 4)` | `(const, 0x0, 4), (const, 0x1544dc0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x113e2f6` | **PTRSUB** | `(unique, 0x10000860, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x113e30f` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000864, 4), (unique, 0x...` | Direct function call |
| 205 | `0x113e30f` | **PTRSUB** | `(unique, 0x1000081c, 4)` | `(const, 0x0, 4), (const, 0x1544db0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x113e30f` | **PTRSUB** | `(unique, 0x10000864, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x113e328` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000868, 4), (unique, 0x...` | Direct function call |
| 208 | `0x113e328` | **PTRSUB** | `(unique, 0x10000818, 4)` | `(const, 0x0, 4), (const, 0x1544d9c, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x113e328` | **PTRSUB** | `(unique, 0x10000868, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x113e341` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x1000086c, 4), (unique, 0x...` | Direct function call |
| 211 | `0x113e341` | **PTRSUB** | `(unique, 0x10000814, 4)` | `(const, 0x0, 4), (const, 0x1544d88, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x113e341` | **PTRSUB** | `(unique, 0x1000086c, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x113e35a` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000870, 4), (unique, 0x...` | Direct function call |
| 214 | `0x113e35a` | **PTRSUB** | `(unique, 0x10000810, 4)` | `(const, 0x0, 4), (const, 0x1544d74, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x113e35a` | **PTRSUB** | `(unique, 0x10000870, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x113e373` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000874, 4), (unique, 0x...` | Direct function call |
| 217 | `0x113e373` | **PTRSUB** | `(unique, 0x1000080c, 4)` | `(const, 0x0, 4), (const, 0x1544d60, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x113e373` | **PTRSUB** | `(unique, 0x10000874, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x113e38c` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000878, 4), (unique, 0x...` | Direct function call |
| 220 | `0x113e38c` | **PTRSUB** | `(unique, 0x10000808, 4)` | `(const, 0x0, 4), (const, 0x1544d44, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x113e38c` | **PTRSUB** | `(unique, 0x10000878, 4)` | `(const, 0x0, 4), (const, 0x1544e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x113e3a5` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100007fc, 4), (unique, 0x...` | Direct function call |
| 223 | `0x113e3a5` | **PTRSUB** | `(unique, 0x100007fc, 4)` | `(const, 0x0, 4), (const, 0x1544d1c, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x113e3a5` | **PTRSUB** | `(unique, 0x10000804, 4)` | `(const, 0x0, 4), (const, 0x1544d28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x113e3be` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x10000800, 4), (unique, 0x...` | Direct function call |
| 226 | `0x113e3be` | **PTRSUB** | `(unique, 0x100007f8, 4)` | `(const, 0x0, 4), (const, 0x1544d04, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x113e3be` | **PTRSUB** | `(unique, 0x10000800, 4)` | `(const, 0x0, 4), (const, 0x1544d1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x113e3d7` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100007e4, 4), (unique, 0x...` | Direct function call |
| 229 | `0x113e3d7` | **PTRSUB** | `(unique, 0x100007e4, 4)` | `(const, 0x0, 4), (const, 0x1544ce8, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x113e3d7` | **PTRSUB** | `(unique, 0x100007f4, 4)` | `(const, 0x0, 4), (const, 0x1544cf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x113e3f0` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100007e8, 4), (unique, 0x...` | Direct function call |
| 232 | `0x113e3f0` | **PTRSUB** | `(unique, 0x100007e0, 4)` | `(const, 0x0, 4), (const, 0x1544cd4, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x113e3f0` | **PTRSUB** | `(unique, 0x100007e8, 4)` | `(const, 0x0, 4), (const, 0x1544ce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x113e409` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100007ec, 4), (unique, 0x...` | Direct function call |
| 235 | `0x113e409` | **PTRSUB** | `(unique, 0x100007dc, 4)` | `(const, 0x0, 4), (const, 0x1544cc0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x113e409` | **PTRSUB** | `(unique, 0x100007ec, 4)` | `(const, 0x0, 4), (const, 0x1544ce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x113e422` | **CALL** | `` | `(ram, 0x113e430, 8), (unique, 0x100007f0, 4), (unique, 0x...` | Direct function call |
| 238 | `0x113e422` | **PTRSUB** | `(unique, 0x100007d8, 4)` | `(const, 0x0, 4), (const, 0x1544cb0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x113e422` | **PTRSUB** | `(unique, 0x100007f0, 4)` | `(const, 0x0, 4), (const, 0x1544ce8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x113e42a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |