# P-code Listing: `FUN_006e3440`

> **Function:** `FUN_006e3440` | **Entry:** `0x6e3440` | **Total ops:** 630

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564000` | `0x564000` | — | [method.md](../FUN_00564000_0x564000/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053ff90` | `0x53ff90` | — | [method.md](../FUN_0053ff90_0x53ff90/method.md) | No |
| `FUN_0053ffe0` | `0x53ffe0` | — | [method.md](../FUN_0053ffe0_0x53ffe0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_00737c80` | `0x737c80` | — | [method.md](../FUN_00737c80_0x737c80/method.md) | No |
| `FUN_00742bd0` | `0x742bd0` | — | [method.md](../FUN_00742bd0_0x742bd0/method.md) | No |
| `FUN_006e0400` | `0x6e0400` | — | [method.md](../FUN_006e0400_0x6e0400/method.md) | No |
| `FUN_005406b0` | `0x5406b0` | — | [method.md](../FUN_005406b0_0x5406b0/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e344a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x564000, 8)` | Direct function call |
| 1 | `0x6e344a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6e344a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e344a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e344a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e344a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e344a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e344a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e344a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6e3450` | **CALL** | `` | `(ram, 0x53fb70, 8), (register, 0x0, 4)` | Direct function call |
| 10 | `0x6e3450` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e3450` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e3450` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e3450` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e3450` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e3450` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e3450` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e3450` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6e3457` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 19 | `0x6e3457` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6e3457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6e3475` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 22 | `0x6e347e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 23 | `0x6e347e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e347e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6e347e` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6e347e` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e347e` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e347e` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e347e` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e347e` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6e3483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6e3487` | **CBRANCH** | `` | `(ram, 0x6e3490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6e348d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x6e348d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e348d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e348d` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e348d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e348d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6e348d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6e348d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6e348d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6e3490` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x6e3494` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x6e3494` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e3494` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e3494` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e3494` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e3494` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6e3494` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6e3494` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6e3494` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6e349a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6e34a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x6e34a3` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 62 | `0x6e34a3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 63 | `0x6e34a3` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 64 | `0x6e34a3` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 65 | `0x6e34a3` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 66 | `0x6e34a3` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 67 | `0x6e34a3` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 68 | `0x6e34a3` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6e34a8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 70 | `0x6e34a8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e34a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e34a8` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6e34ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6e34b1` | **CBRANCH** | `` | `(ram, 0x6e34c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6e34b7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 81 | `0x6e34b7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e34b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e34b7` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6e34ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6e34c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x6e34c3` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 92 | `0x6e34c3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 93 | `0x6e34c3` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 94 | `0x6e34c3` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 95 | `0x6e34c3` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 96 | `0x6e34c3` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 97 | `0x6e34c3` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 98 | `0x6e34c3` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x6e34c8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ffe0, 8)` | Direct function call |
| 100 | `0x6e34c8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e34c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e34c8` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6e34cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x6e34d1` | **CBRANCH** | `` | `(ram, 0x6e37d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6e34db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x6e34db` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e34db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e34db` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6e34db` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6e34db` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6e34db` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6e34db` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6e34db` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6e34e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x6e34ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x6e34ea` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 122 | `0x6e34ea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 123 | `0x6e34ea` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 124 | `0x6e34ea` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 125 | `0x6e34ea` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 126 | `0x6e34ea` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 127 | `0x6e34ea` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 128 | `0x6e34ea` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6e34f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x6e34f1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e34f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e34f1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e34f1` | **COPY** | `(unique, 0x1000017d, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6e34ff` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ffe0, 8)` | Direct function call |
| 140 | `0x6e34ff` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e34ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e34ff` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x6e3504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x6e3508` | **CBRANCH** | `` | `(ram, 0x6e35ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6e350e` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 151 | `0x6e350e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x6e350e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6e3519` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6e3521` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 155 | `0x6e3521` | **CBRANCH** | `` | `(ram, 0x6e35ef, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6e3527` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x6e3527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x6e3527` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6e3545` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 160 | `0x6e354d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x6e3556` | **CALL** | `` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 162 | `0x6e3556` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e3556` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e3556` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e3556` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e3556` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e3556` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e3556` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e3556` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x6e356c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 171 | `0x6e3574` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x6e357d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 173 | `0x6e357d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6e357d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e357d` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e357d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e357d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e357d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e357d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e357d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6e358a` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 182 | `0x6e358a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e358a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e358a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e358a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e358a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e358a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e358a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e358a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x6e35d7` | **CALL** | `` | `(ram, 0x737c80, 8)` | Direct function call |
| 191 | `0x6e35d7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e35d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e35d7` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x6e35e9` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 200 | `0x6e35e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 201 | `0x6e35e9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6e35e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6e35e9` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6e35e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6e35ef` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x6e35f1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ffe0, 8)` | Direct function call |
| 219 | `0x6e35f1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e35f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e35f1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x6e35f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x6e35fa` | **CBRANCH** | `` | `(ram, 0x6e368b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x6e3602` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x742bd0, 8), (const, 0x0, 4)` | Direct function call |
| 230 | `0x6e3602` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e3602` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e3602` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6e3602` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6e3602` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e3602` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e3602` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e3602` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x6e360a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x6e360c` | **CBRANCH** | `` | `(ram, 0x6e3679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x6e360e` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 241 | `0x6e360e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x6e360e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6e3614` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x6e3616` | **CBRANCH** | `` | `(ram, 0x6e3679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x6e3618` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 246 | `0x6e3618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x6e3618` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6e3621` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e0400, 8), (unique, 0x17200, 4)` | Direct function call |
| 249 | `0x6e3621` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e3621` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e3621` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e3621` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e3621` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e3621` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e3621` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e3621` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6e3626` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x6e3628` | **CBRANCH** | `` | `(ram, 0x6e3679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6e362a` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 260 | `0x6e362a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x6e362a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 262 | `0x6e362a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6e3630` | **CBRANCH** | `` | `(ram, 0x6e3679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6e3632` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 265 | `0x6e3632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x6e3632` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000017d, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 267 | `0x6e3632` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6e363e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5dc, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 269 | `0x6e363e` | **CBRANCH** | `` | `(ram, 0x6e3679, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6e3640` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2, 4)` | Store value to memory address |
| 271 | `0x6e3640` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e3640` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e3640` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x6e3646` | **COPY** | `(ram, 0xc8a84c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x6e364d` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x6e3654` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6e365b` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x6e3665` | **COPY** | `(ram, 0xc8a83c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x6e3676` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 280 | `0x6e3676` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 281 | `0x6e3676` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 282 | `0x6e3676` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 283 | `0x6e3676` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 284 | `0x6e3676` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 285 | `0x6e3676` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 286 | `0x6e3676` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 287 | `0x6e3676` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x6e3679` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| 289 | `0x6e3679` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6e3679` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6e3679` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6e3679` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e3679` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e3679` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6e3679` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e3679` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e3679` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x6e367f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x6e3688` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 307 | `0x6e3688` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 308 | `0x6e3688` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 309 | `0x6e3688` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 310 | `0x6e3688` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 311 | `0x6e3688` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 312 | `0x6e3688` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 313 | `0x6e3688` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 314 | `0x6e3688` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x6e368d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5406b0, 8)` | Direct function call |
| 316 | `0x6e368d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e368d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e368d` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e368d` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e368d` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e368d` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e368d` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e368d` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x6e3692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x6e3694` | **CBRANCH** | `` | `(ram, 0x6e36b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6e3696` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 327 | `0x6e3696` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 328 | `0x6e3696` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e3696` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e3696` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e3696` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e3696` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e3696` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6e3696` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6e3696` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6e3696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6e369c` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 338 | `0x6e369c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x6e369c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6e369c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6e369c` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6e369c` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e369c` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e369c` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e369c` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e369c` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e369c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6e36a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x6e36af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 350 | `0x6e36af` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 351 | `0x6e36af` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 352 | `0x6e36af` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 353 | `0x6e36af` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 354 | `0x6e36af` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 355 | `0x6e36af` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 356 | `0x6e36af` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 357 | `0x6e36af` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x6e36b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 359 | `0x6e36b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6e36b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6e36b4` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x6e36b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x6e36bb` | **CBRANCH** | `` | `(ram, 0x6e3768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x6e36c1` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 370 | `0x6e36c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x6e36c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x6e36c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x6e36cb` | **CBRANCH** | `` | `(ram, 0x6e36d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x6e36cd` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 375 | `0x6e36cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 376 | `0x6e36cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e36cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e36cd` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e36cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6e36d3` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 386 | `0x6e36d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6e36d3` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6e36d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6e36dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e0400, 8), (unique, 0x17200, 4)` | Direct function call |
| 397 | `0x6e36dc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e36dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e36dc` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x6e36e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x6e36e3` | **CBRANCH** | `` | `(ram, 0x6e36ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x6e36e5` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 408 | `0x6e36e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 409 | `0x6e36e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 410 | `0x6e36e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x6e36eb` | **CBRANCH** | `` | `(ram, 0x6e36f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x6e36ed` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 413 | `0x6e36ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 414 | `0x6e36ed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e36ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e36ed` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e36ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x6e36f3` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 419 | `0x6e36f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x6e36f3` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000017d, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 421 | `0x6e36f3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6e36f3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6e36f3` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6e36f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x6e36ff` | **COPY** | `(ram, 0xc8a83c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x6e3705` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5dc, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 427 | `0x6e3705` | **CBRANCH** | `` | `(ram, 0x6e3738, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6e3707` | **COPY** | `(ram, 0xc8a84c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x6e370e` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x6e3715` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x6e371c` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x6e3726` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 433 | `0x6e3726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 434 | `0x6e3726` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e3726` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e3726` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e3726` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e3726` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e3726` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e3726` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e3726` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e3726` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x6e372c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x6e3735` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 445 | `0x6e3735` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 446 | `0x6e3735` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 447 | `0x6e3735` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 448 | `0x6e3735` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 449 | `0x6e3735` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 450 | `0x6e3735` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 451 | `0x6e3735` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 452 | `0x6e3735` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x6e373a` | **COPY** | `(ram, 0xc8a84c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x6e3740` | **COPY** | `(ram, 0xc8a84d, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x6e3746` | **COPY** | `(ram, 0xc8a84e, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x6e374c` | **COPY** | `(ram, 0xc8a85c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x6e3756` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 458 | `0x6e3756` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 459 | `0x6e3756` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e3756` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e3756` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e3756` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6e3756` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6e3756` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e3756` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e3756` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e3756` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6e375c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x6e3765` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 470 | `0x6e3765` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 471 | `0x6e3765` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 472 | `0x6e3765` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 473 | `0x6e3765` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 474 | `0x6e3765` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 475 | `0x6e3765` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 476 | `0x6e3765` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 477 | `0x6e3765` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x6e3768` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x6e376a` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x9dc, 4)` | Integer addition |
| 480 | `0x6e376a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x6e376a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e376a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e376a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e376a` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6e376a` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6e376a` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6e376a` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6e376a` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6e376a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x6e3770` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 491 | `0x6e3770` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 492 | `0x6e3770` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e3770` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e3770` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e3770` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e3770` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6e3770` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6e3770` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6e3770` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6e3770` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x6e377d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 502 | `0x6e377d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 503 | `0x6e377d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 504 | `0x6e377d` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 505 | `0x6e377d` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 506 | `0x6e377d` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 507 | `0x6e377d` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 508 | `0x6e377d` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 509 | `0x6e377d` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x6e3782` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 511 | `0x6e3782` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e3782` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e3782` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e3782` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e3782` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e3782` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e3782` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e3782` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x6e3787` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x6e378f` | **CBRANCH** | `` | `(ram, 0x6e3794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x6e3791` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 522 | `0x6e3791` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6e3791` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6e3791` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6e3791` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6e3791` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6e3791` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6e3791` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6e3791` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x6e3794` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 531 | `0x6e3794` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x6e3794` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 533 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6e3794` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6e3794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x6e379a` | **CBRANCH** | `` | `(ram, 0x6e37bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x6e37a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 544 | `0x6e37a3` | **CBRANCH** | `` | `(ram, 0x6e37bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x6e37aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x6e37ac` | **CBRANCH** | `` | `(ram, 0x6e37bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x6e37b0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53ff90, 8)` | Direct function call |
| 548 | `0x6e37b0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e37b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e37b0` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x6e37b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x6e37b9` | **CBRANCH** | `` | `(ram, 0x6e37bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x6e37bb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 559 | `0x6e37bb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6e37bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6e37bb` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6e37bd` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x6e37c1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 576 | `0x6e37c1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6e37c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6e37c1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x6e37c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x6e37d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 586 | `0x6e37d0` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 587 | `0x6e37d0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 588 | `0x6e37d0` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 589 | `0x6e37d0` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 590 | `0x6e37d0` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 591 | `0x6e37d0` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 592 | `0x6e37d0` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 593 | `0x6e37d0` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (ram, 0xc8a83c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (ram, 0xc8a84c, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (ram, 0xc8a84d, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (ram, 0xc8a84e, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6e37d3` | **MULTIEQUAL** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (ram, 0xc8a85c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x6e37dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 603 | `0x6e37dd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e37dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6e37dd` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x6e37e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 612 | `0x6e37e1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6e37e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6e37e1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x6e37e7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x6e37ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 622 | `0x6e37ed` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 623 | `0x6e37ed` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 624 | `0x6e37ed` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 625 | `0x6e37ed` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 626 | `0x6e37ed` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 627 | `0x6e37ed` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 628 | `0x6e37ed` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 629 | `0x6e37ed` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |