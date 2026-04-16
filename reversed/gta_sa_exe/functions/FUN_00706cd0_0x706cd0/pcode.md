_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00706cd0`

> **Function:** `FUN_00706cd0` | **Entry:** `0x706cd0` | **Total ops:** 984

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706cd1` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 1 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x706cd1` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x706cd1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x706cd1` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x706cd1` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x706cd1` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x706cd1` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x706cdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000108, 4)` | Direct function call |
| 40 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x706cdb` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x706cdb` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x706cdb` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x706cdb` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x706cdb` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x706cdb` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x706cdb` | **COPY** | `(unique, 0x10000108, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x706ce1` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 80 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x706ce1` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x706ce1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x706ce1` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x706ce1` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x706ce1` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x706ce1` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x706cee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000138, 4), (const, 0x0, 4)` | Direct function call |
| 119 | `0x706cee` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x706cee` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x706cee` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x706cee` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x706cee` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x706cee` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x706cee` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x706cee` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x706cee` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x706cee` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x706cee` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x706cee` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x706cee` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x706cee` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x706cee` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x706cee` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x706cee` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x706cee` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x706cee` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x706cee` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x706cee` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x706cee` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x706cee` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x706cee` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x706cee` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x706cee` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x706cee` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x706cee` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x706cee` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x706cee` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x706cee` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x706cee` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x706cee` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x706cee` | **COPY** | `(unique, 0x10000138, 4)` | `(const, 0x872710, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x706cfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000134, 4), (const, 0x0, 4)` | Direct function call |
| 159 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x706cfe` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x706cfe` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x706cfe` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x706cfe` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x706cfe` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x706cfe` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x706cfe` | **COPY** | `(unique, 0x10000134, 4)` | `(const, 0x872704, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x706d0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000130, 4), (const, 0x0, 4)` | Direct function call |
| 199 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x706d0e` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x706d0e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x706d0e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x706d0e` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x706d0e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x706d0e` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x706d0e` | **COPY** | `(unique, 0x10000130, 4)` | `(const, 0x8726f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x706d1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000012c, 4), (const, 0x0, 4)` | Direct function call |
| 239 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x706d1e` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x706d1e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x706d1e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x706d1e` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x706d1e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x706d1e` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x706d1e` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x8726ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x706d2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000128, 4), (const, 0x0, 4)` | Direct function call |
| 279 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x706d2e` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x706d2e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x706d2e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x706d2e` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x706d2e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x706d2e` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x706d2e` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x8726dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x706d3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000124, 4), (const, 0x0, 4)` | Direct function call |
| 319 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(register, 0x0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x706d3e` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x706d3e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x706d3e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x706d3e` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x706d3e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x706d3e` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x706d3e` | **COPY** | `(unique, 0x10000124, 4)` | `(const, 0x8726d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x706d4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000120, 4), (const, 0x0, 4)` | Direct function call |
| 359 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(register, 0x0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x706d4e` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x706d4e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x706d4e` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x706d4e` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x706d4e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x706d4e` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x706d4e` | **COPY** | `(unique, 0x10000120, 4)` | `(const, 0x8726c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x706d61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000011c, 4), (const, 0x0, 4)` | Direct function call |
| 399 | `0x706d61` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x706d61` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x706d61` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x706d61` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x706d61` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x706d61` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x706d61` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x706d61` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x706d61` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x706d61` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x706d61` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x706d61` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x706d61` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x706d61` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x706d61` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x706d61` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x706d61` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x706d61` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x706d61` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x706d61` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x706d61` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x706d61` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x706d61` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x706d61` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x706d61` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x706d61` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x706d61` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(register, 0x0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x706d61` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x706d61` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x706d61` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x706d61` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x706d61` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x706d61` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x706d61` | **COPY** | `(unique, 0x1000011c, 4)` | `(const, 0x8726b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x706d71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000118, 4), (const, 0x0, 4)` | Direct function call |
| 439 | `0x706d71` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x706d71` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x706d71` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x706d71` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x706d71` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x706d71` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x706d71` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x706d71` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x706d71` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x706d71` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x706d71` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x706d71` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x706d71` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x706d71` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x706d71` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x706d71` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x706d71` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x706d71` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x706d71` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x706d71` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x706d71` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x706d71` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x706d71` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x706d71` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x706d71` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x706d71` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x706d71` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x706d71` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x706d71` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x706d71` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x706d71` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x706d71` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x706d71` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x706d71` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x8726a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x706d81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000114, 4), (const, 0x0, 4)` | Direct function call |
| 479 | `0x706d81` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x706d81` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x706d81` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x706d81` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x706d81` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x706d81` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x706d81` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x706d81` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x706d81` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x706d81` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x706d81` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x706d81` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x706d81` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x706d81` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x706d81` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x706d81` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x706d81` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x706d81` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x706d81` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x706d81` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x706d81` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x706d81` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x706d81` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x706d81` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x706d81` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x706d81` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x706d81` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x706d81` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x706d81` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(register, 0x0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x706d81` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x706d81` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x706d81` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x706d81` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x706d81` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x8726a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x706d91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000110, 4), (const, 0x0, 4)` | Direct function call |
| 519 | `0x706d91` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x706d91` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x706d91` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x706d91` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x706d91` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x706d91` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x706d91` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x706d91` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x706d91` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x706d91` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x706d91` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x706d91` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x706d91` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x706d91` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x706d91` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x706d91` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x706d91` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x706d91` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x706d91` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x706d91` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x706d91` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x706d91` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x706d91` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x706d91` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x706d91` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x706d91` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x706d91` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x706d91` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x706d91` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x706d91` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x706d91` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x706d91` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x706d91` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x706d91` | **COPY** | `(unique, 0x10000110, 4)` | `(const, 0x872694, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x706da1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000010c, 4), (const, 0x0, 4)` | Direct function call |
| 559 | `0x706da1` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x706da1` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x706da1` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x706da1` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x706da1` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x706da1` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x706da1` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x706da1` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x706da1` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x706da1` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x706da1` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x706da1` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x706da1` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x706da1` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x706da1` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x706da1` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x706da1` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x706da1` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x706da1` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x706da1` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x706da1` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x706da1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x706da1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x706da1` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x706da1` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x706da1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x706da1` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x706da1` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x706da1` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x706da1` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x706da1` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(register, 0x0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x706da1` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x706da1` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x706da1` | **COPY** | `(unique, 0x1000010c, 4)` | `(const, 0x872684, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x706dae` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 599 | `0x706dae` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x706dae` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x706dae` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x706dae` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x706dae` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x706dae` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x706dae` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x706dae` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x706dae` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x706dae` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x706dae` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x706dae` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x706dae` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x706dae` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x706dae` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x706dae` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x706dae` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x706dae` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x706dae` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x706dae` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x706dae` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x706dae` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x706dae` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x706dae` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x706dae` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x706dae` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x706dae` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x706dae` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x706dae` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x706dae` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x706dae` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x706dae` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(register, 0x0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x706dae` | **INDIRECT** | `(ram, 0xc4a01c, 4)` | `(ram, 0xc4a01c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x706dbd` | **COPY** | `(ram, 0xc403aa, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x706dc3` | **COPY** | `(ram, 0xc403b0, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x706dca` | **COPY** | `(ram, 0xc403b2, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x706dd5` | **COPY** | `(ram, 0xc403b8, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x706de1` | **COPY** | `(ram, 0xc403b6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x706de7` | **COPY** | `(ram, 0xc403bc, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x706dee` | **COPY** | `(ram, 0xc403be, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x706df4` | **COPY** | `(ram, 0xc403c4, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x706e05` | **COPY** | `(ram, 0xc403a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x706e0c` | **COPY** | `(ram, 0xc403ac, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x706e15` | **COPY** | `(ram, 0xc403ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x706e1c` | **COPY** | `(ram, 0xc403b4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x706e23` | **COPY** | `(ram, 0xc403ba, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x706e2a` | **COPY** | `(ram, 0xc403c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x706e31` | **COPY** | `(ram, 0xc403c2, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x706e37` | **COPY** | `(ram, 0xc403c6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x706e3e` | **COPY** | `(ram, 0xc403c8, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x706e45` | **COPY** | `(ram, 0xc403ca, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x706e50` | **COPY** | `(ram, 0xc403ce, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x706e56` | **COPY** | `(ram, 0xc403d6, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x706e5c` | **COPY** | `(ram, 0xc403cc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x706e63` | **COPY** | `(ram, 0xc403d0, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 659 | `0x706e6a` | **COPY** | `(ram, 0xc403d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x706e71` | **COPY** | `(ram, 0xc403d4, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x706e7a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 662 | `0x706e80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 663 | `0x706e80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x706e80` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (ram, 0xc403a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x706e80` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (ram, 0xc403aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (ram, 0xc403ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (ram, 0xc403ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x706e80` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (ram, 0xc403b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x706e80` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (ram, 0xc403b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x706e80` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (ram, 0xc403b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x706e80` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (ram, 0xc403b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x706e80` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (ram, 0xc403b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (ram, 0xc403ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x706e80` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (ram, 0xc403bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x706e80` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (ram, 0xc403be, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x706e80` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (ram, 0xc403c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x706e80` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (ram, 0xc403c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x706e80` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (ram, 0xc403c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x706e80` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (ram, 0xc403c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x706e80` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (ram, 0xc403c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (ram, 0xc403ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x706e80` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (ram, 0xc403cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (ram, 0xc403ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x706e80` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (ram, 0xc403d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x706e80` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (ram, 0xc403d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x706e80` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (ram, 0xc403d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x706e80` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (ram, 0xc403d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x706e80` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x706e80` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x706e80` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x706e80` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (ram, 0xc403ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x706e80` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (ram, 0xc403f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x706e80` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x706e80` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (ram, 0xc403f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x706e80` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (ram, 0xc403fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x706e80` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x706e80` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x706e80` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (ram, 0xc40408, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x706e80` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x706e80` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x706e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x706e83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 738 | `0x706e83` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x706e83` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x706e83` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x706e83` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x706e83` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x706e83` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x706e83` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x706e83` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x706e83` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x706e83` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x706e83` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x706e83` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x706e83` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x706e83` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x706e83` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x706e83` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x706e83` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x706e83` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x706e83` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x706e83` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x706e83` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x706e83` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x706e83` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x706e83` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x706e83` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x706e83` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x706e83` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x706e83` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x706e83` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x706e83` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x706e83` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x706e85` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x706e8d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000014c, 4), (const, 0xc4ac34, 4)` | Signed integer less-than (<) |
| 776 | `0x706e8d` | **CBRANCH** | `` | `(ram, 0x706e80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 777 | `0x706e8d` | **CAST** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x706e8f` | **PTRSUB** | `(ram, 0xc403d8, 4)` | `(const, 0x0, 4), (const, 0xc40df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 779 | `0x706e99` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc40e44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 780 | `0x706ea0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (ram, 0xc403a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (ram, 0xc403aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (ram, 0xc403ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (ram, 0xc403ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (ram, 0xc403b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (ram, 0xc403b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (ram, 0xc403b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (ram, 0xc403b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (ram, 0xc403b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (ram, 0xc403ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (ram, 0xc403bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (ram, 0xc403be, 2)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (ram, 0xc403c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (ram, 0xc403c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (ram, 0xc403c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (ram, 0xc403c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (ram, 0xc403c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (ram, 0xc403ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (ram, 0xc403cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (ram, 0xc403ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (ram, 0xc403d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (ram, 0xc403d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (ram, 0xc403d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (ram, 0xc403d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (ram, 0xc403ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (ram, 0xc403f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (ram, 0xc403f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (ram, 0xc403fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (ram, 0xc40404, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (ram, 0xc40408, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x706ea0` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x706ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x706ea3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 820 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x706ea3` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x706ea3` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x706ea3` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x706ea3` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x706ea3` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 857 | `0x706ea5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x706ead` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000150, 4), (const, 0xc4a01c, 4)` | Signed integer less-than (<) |
| 859 | `0x706ead` | **CBRANCH** | `` | `(ram, 0x706ea0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 860 | `0x706ead` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x706eaf` | **COPY** | `(ram, 0xc4a01c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x706eb5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 863 | `0x706ec0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 864 | `0x706ec0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403a8, 2)` | `(ram, 0xc403a8, 2), (ram, 0xc403a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403aa, 2)` | `(ram, 0xc403aa, 2), (ram, 0xc403aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403ac, 2)` | `(ram, 0xc403ac, 2), (ram, 0xc403ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403ae, 2)` | `(ram, 0xc403ae, 2), (ram, 0xc403ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403b0, 2)` | `(ram, 0xc403b0, 2), (ram, 0xc403b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403b2, 2)` | `(ram, 0xc403b2, 2), (ram, 0xc403b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403b4, 2)` | `(ram, 0xc403b4, 2), (ram, 0xc403b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403b6, 2)` | `(ram, 0xc403b6, 2), (ram, 0xc403b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403b8, 2)` | `(ram, 0xc403b8, 2), (ram, 0xc403b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403ba, 2)` | `(ram, 0xc403ba, 2), (ram, 0xc403ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403bc, 2)` | `(ram, 0xc403bc, 2), (ram, 0xc403bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403be, 2)` | `(ram, 0xc403be, 2), (ram, 0xc403be, 2)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403c0, 2)` | `(ram, 0xc403c0, 2), (ram, 0xc403c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403c2, 2)` | `(ram, 0xc403c2, 2), (ram, 0xc403c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403c4, 2)` | `(ram, 0xc403c4, 2), (ram, 0xc403c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403c6, 2)` | `(ram, 0xc403c6, 2), (ram, 0xc403c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403c8, 2)` | `(ram, 0xc403c8, 2), (ram, 0xc403c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403ca, 2)` | `(ram, 0xc403ca, 2), (ram, 0xc403ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403cc, 2)` | `(ram, 0xc403cc, 2), (ram, 0xc403cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403ce, 2)` | `(ram, 0xc403ce, 2), (ram, 0xc403ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403d0, 2)` | `(ram, 0xc403d0, 2), (ram, 0xc403d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403d2, 2)` | `(ram, 0xc403d2, 2), (ram, 0xc403d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403d4, 2)` | `(ram, 0xc403d4, 2), (ram, 0xc403d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x706ec0` | **INDIRECT** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x706ec0` | **MULTIEQUAL** | `(ram, 0xc403d6, 2)` | `(ram, 0xc403d6, 2), (ram, 0xc403d6, 2)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)