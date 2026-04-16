# P-code Listing: `FUN_00616650`

> **Function:** `FUN_00616650` | **Entry:** `0x616650` | **Total ops:** 528

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00616190` | `0x616190` | — | [method.md](../FUN_00616190_0x616190/method.md) | No |
| `FUN_00616300` | `0x616300` | — | [method.md](../FUN_00616300_0x616300/method.md) | No |
| `FUN_00615c90` | `0x615c90` | — | [method.md](../FUN_00615c90_0x615c90/method.md) | No |
| `FUN_006116c0` | `0x6116c0` | — | [method.md](../FUN_006116c0_0x6116c0/method.md) | No |
| `FUN_00614720` | `0x614720` | — | [method.md](../FUN_00614720_0x614720/method.md) | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_00615970` | `0x615970` | — | [method.md](../FUN_00615970_0x615970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61665d` | **BRANCHIND** | `` | `(ram, 0xc81314, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x616664` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x61666e` | **BRANCH** | `` | `(ram, 0x616686, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x616670` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x61667a` | **BRANCH** | `` | `(ram, 0x616686, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x61667c` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x616686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 7 | `0x616686` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x61668d` | **CBRANCH** | `` | `(ram, 0x61683f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x616693` | **CALL** | `` | `(ram, 0x616190, 8)` | Direct function call |
| 10 | `0x616693` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x616693` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x616693` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x616693` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x616693` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x616693` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x616693` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x616693` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x616698` | **CALL** | `` | `(ram, 0x616300, 8)` | Direct function call |
| 36 | `0x616698` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x616698` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x616698` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x616698` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x616698` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x616698` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x616698` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x616698` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x6166a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0ec23, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x6166a4` | **CBRANCH** | `` | `(ram, 0x6166b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6166a6` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc0ec23, 1), (const, 0xff, 1)` | Integer addition |
| 64 | `0x6166a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x6166ad` | **CBRANCH** | `` | `(ram, 0x61683f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6166b4` | **CALL** | `` | `(ram, 0x615c90, 8)` | Direct function call |
| 67 | `0x6166b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x6166b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6166b4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 70 | `0x6166b4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6166b4` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 72 | `0x6166b4` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6166b4` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 74 | `0x6166b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6166b4` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 76 | `0x6166b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6166b4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 78 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(register, 0x0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6166b4` | **COPY** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1)` | Direct copy/assignment of a value |
| 80 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6166b4` | **COPY** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| 82 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6166b4` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| 84 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6166b4` | **COPY** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| 86 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6166b4` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 88 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6166b4` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 90 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6166b4` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 92 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6166b4` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 94 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6166b4` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 96 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6166b4` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 98 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6166b4` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 100 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6166b4` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 102 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6166b4` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 104 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6166b4` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 106 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6166b4` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 108 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6166b4` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 110 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6166b4` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 112 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6166b4` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 114 | `0x6166b4` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6166b4` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| 116 | `0x6166b4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6166b4` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x6166d0` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec70, 4)` | Integer addition |
| | | | | | |
| 119 | `0x6166d7` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec40, 4)` | Integer addition |
| | | | | | |
| 120 | `0x6166d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec44, 4)` | Integer addition |
| | | | | | |
| 121 | `0x6166e5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec48, 4)` | Integer addition |
| | | | | | |
| 122 | `0x6166ed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec4c, 4)` | Integer addition |
| | | | | | |
| 123 | `0x6166f5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec50, 4)` | Integer addition |
| | | | | | |
| 124 | `0x6166fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec54, 4)` | Integer addition |
| | | | | | |
| 125 | `0x616705` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec58, 4)` | Integer addition |
| | | | | | |
| 126 | `0x61670d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec5c, 4)` | Integer addition |
| | | | | | |
| 127 | `0x616715` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec60, 4)` | Integer addition |
| | | | | | |
| 128 | `0x61671d` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec68, 4)` | Integer addition |
| | | | | | |
| 129 | `0x61671f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 130 | `0x61672b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 131 | `0x61672d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x61673b` | **CBRANCH** | `` | `(ram, 0x61683f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x616745` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x616747` | **CBRANCH** | `` | `(ram, 0x61683f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x61674d` | **CALL** | `(unique, 0x100000be, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 136 | `0x61674d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61674d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61674d` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61674d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x61674d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(register, 0x18, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(register, 0x0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(register, 0x4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x61674d` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x61674d` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x61674d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x61674d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x616752` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| 163 | `0x616752` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x616759` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 165 | `0x61675c` | **CALL** | `(unique, 0x100000c8, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 166 | `0x61675c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x61675c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x61675c` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x61675c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x61675c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x61675c` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x61675c` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x61675c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x61675c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x616761` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| 193 | `0x616761` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x616768` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 195 | `0x616768` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 196 | `0x61676e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 197 | `0x616771` | **CALL** | `(unique, 0x100000d2, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 198 | `0x616771` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x616771` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x616771` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x616771` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x616771` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x616771` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x616771` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x616771` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x616771` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x616776` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6f11c, 4)` | P-code operation |
| 225 | `0x616776` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x61677d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 227 | `0x61677d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x616783` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 229 | `0x616786` | **CALL** | `(unique, 0x100000dc, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 230 | `0x616786` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x616786` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x616786` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x616786` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x616786` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x616786` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x616786` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x616786` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x616786` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000dc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x61678b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6f11c, 4)` | P-code operation |
| 257 | `0x61678b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x616792` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 259 | `0x616792` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x616798` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 261 | `0x61679b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x614720, 8), (unique, 0xa900, 4)` | Direct function call |
| 262 | `0x61679b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x61679b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x61679b` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x61679b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x61679b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x61679b` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x61679b` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x61679b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x6167a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x6167a5` | **CBRANCH** | `` | `(ram, 0x61683f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x6167b3` | **CALL** | `(unique, 0x100000e6, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 290 | `0x6167b3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6167b3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6167b3` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6167b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6167b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6167b3` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6167b3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6167b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6167c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x6167c5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 318 | `0x6167cc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 319 | `0x6167cc` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 320 | `0x6167d4` | **CALL** | `(unique, 0x100000ea, 10)` | `(ram, 0x6116c0, 8), (unique, 0x6f00, 4), (const, 0x1, 4)` | Direct function call |
| 321 | `0x6167d4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6167d4` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6167d4` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6167d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6167d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6167d4` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6167d4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6167d4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ea, 10)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6167d9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| 348 | `0x6167d9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x6167e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 350 | `0x6167e3` | **CALL** | `(unique, 0x100000f4, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 351 | `0x6167e3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6167e3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6167e3` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6167e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6167e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6167e3` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6167e3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6167e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6167e8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| 378 | `0x6167e8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x6167ef` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 380 | `0x6167ef` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 381 | `0x6167f5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 382 | `0x6167f8` | **CALL** | `(unique, 0x100000fe, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 383 | `0x6167f8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6167f8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6167f8` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6167f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6167f8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6167f8` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6167f8` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6167f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6167fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6f11c, 4)` | P-code operation |
| 410 | `0x6167fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x616804` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 412 | `0x616804` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x61680a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 414 | `0x61680d` | **CALL** | `(unique, 0x10000108, 10)` | `(ram, 0x6116c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 415 | `0x61680d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x61680d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x61680d` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x61680d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x61680d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x61680d` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x61680d` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x61680d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x61680d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000108, 10)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x616812` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6f11c, 4)` | P-code operation |
| 442 | `0x616812` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x616818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x61681a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x61681a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x616820` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 447 | `0x616820` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x616828` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 449 | `0x61682e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x61682e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x616837` | **CALL** | `` | `(ram, 0x615970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 452 | `0x616837` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x616837` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x616837` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x616837` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x616837` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x616837` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x616837` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x616837` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4), (ram, 0xb6f11c, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (register, 0x0, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (ram, 0xc0ec28, 4), (register, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (ram, 0xc0ec2c, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (ram, 0xc0ec30, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x61683f` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x616840` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 503 | `0x616840` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 504 | `0x616840` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 505 | `0x616840` | **COPY** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4)` | Direct copy/assignment of a value |
| 506 | `0x616840` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 507 | `0x616840` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 508 | `0x616840` | **COPY** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1)` | Direct copy/assignment of a value |
| 509 | `0x616840` | **COPY** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| 510 | `0x616840` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| 511 | `0x616840` | **COPY** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| 512 | `0x616840` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 513 | `0x616840` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 514 | `0x616840` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 515 | `0x616840` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 516 | `0x616840` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 517 | `0x616840` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 518 | `0x616840` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 519 | `0x616840` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 520 | `0x616840` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 521 | `0x616840` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 522 | `0x616840` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 523 | `0x616840` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 524 | `0x616840` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 525 | `0x616840` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |
| 526 | `0x616840` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| 527 | `0x616840` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |