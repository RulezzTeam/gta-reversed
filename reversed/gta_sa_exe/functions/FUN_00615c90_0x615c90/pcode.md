# P-code Listing: `FUN_00615c90`

> **Function:** `FUN_00615c90` | **Entry:** `0x615c90` | **Total ops:** 218

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006116c0` | `0x6116c0` | — | [method.md](../FUN_006116c0_0x6116c0/method.md) | No |
| `FUN_00614720` | `0x614720` | — | [method.md](../FUN_00614720_0x614720/method.md) | No |
| `FUN_0056e250` | `0x56e250` | — | [method.md](../FUN_0056e250_0x56e250/method.md) | No |
| `FUN_00615970` | `0x615970` | — | [method.md](../FUN_00615970_0x615970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x615c92` | **COPY** | `(register, 0x18, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x615c97` | **BRANCH** | `` | `(ram, 0x615ca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x615ca0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (ram, 0xc0ec34, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (ram, 0xc0ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (ram, 0xc0ec44, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (ram, 0xc0ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (ram, 0xc0ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (ram, 0xc0ec50, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (ram, 0xc0ec54, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (ram, 0xc0ec58, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (ram, 0xc0ec5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (ram, 0xc0ec60, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec64, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (ram, 0xc0ec68, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x615ca0` | **MULTIEQUAL** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (ram, 0xc0ec70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x615cb7` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc0ec6c, 4), (ram, 0xc0ec70, 4)` | Integer addition |
| | | | | | |
| 20 | `0x615cbe` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc0ec3c, 4), (ram, 0xc0ec40, 4)` | Integer addition |
| | | | | | |
| 21 | `0x615cc6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec44, 4)` | Integer addition |
| | | | | | |
| 22 | `0x615cce` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec48, 4)` | Integer addition |
| | | | | | |
| 23 | `0x615cd6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec4c, 4)` | Integer addition |
| | | | | | |
| 24 | `0x615cde` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec50, 4)` | Integer addition |
| | | | | | |
| 25 | `0x615ce6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec54, 4)` | Integer addition |
| | | | | | |
| 26 | `0x615cee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec58, 4)` | Integer addition |
| | | | | | |
| 27 | `0x615cf6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec5c, 4)` | Integer addition |
| | | | | | |
| 28 | `0x615cfe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc0ec60, 4)` | Integer addition |
| | | | | | |
| 29 | `0x615d06` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xc0ec64, 4), (ram, 0xc0ec34, 4)` | Integer subtraction |
| | | | | | |
| 30 | `0x615d08` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xc0ec68, 4)` | Integer addition |
| | | | | | |
| 31 | `0x615d0e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 32 | `0x615d10` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x615d23` | **CALL** | `(unique, 0x10000087, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 34 | `0x615d23` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(register, 0x8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(register, 0x4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x615d23` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x615d23` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000087, 10)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x615d28` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 55 | `0x615d28` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x615d2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 57 | `0x615d37` | **CALL** | `(unique, 0x10000091, 10)` | `(ram, 0x6116c0, 8), (const, 0x41200000, 4), (unique, 0xa9...` | Direct function call |
| 58 | `0x615d37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x615d37` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x615d37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000091, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x615d3c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 79 | `0x615d3c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x615d43` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 81 | `0x615d4b` | **CALL** | `` | `(ram, 0x614720, 8), (const, 0x41200000, 4), (unique, 0xa9...` | Direct function call |
| 82 | `0x615d4b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x615d4b` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x615d53` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x615d53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x615d54` | **CBRANCH** | `` | `(ram, 0x615ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x615d62` | **CALL** | `(unique, 0x1000009b, 4)` | `(ram, 0x56e250, 8), (ram, 0xb7cd74, 1)` | Direct function call |
| 105 | `0x615d62` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x615d62` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x615d62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x615d70` | **CALL** | `(unique, 0x1000009f, 10)` | `(ram, 0x6116c0, 8), (const, 0xffffffff, 4), (const, 0x1, 4)` | Direct function call |
| 126 | `0x615d70` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x615d70` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x615d70` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x615d75` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 147 | `0x615d75` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x615d7c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 149 | `0x615d84` | **CALL** | `(unique, 0x100000a9, 10)` | `(ram, 0x6116c0, 8), (const, 0x41200000, 4), (unique, 0xa9...` | Direct function call |
| 150 | `0x615d84` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x615d84` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x615d84` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x615d89` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x424a0000, 4)` | P-code operation |
| 171 | `0x615d89` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x615d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x615d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x615d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x615d95` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 176 | `0x615da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x615da4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x615dad` | **CALL** | `` | `(ram, 0x615970, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 179 | `0x615dad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x615dad` | **INDIRECT** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x615db7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x615db7` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 200 | `0x615db7` | **COPY** | `(ram, 0xc0ec28, 4)` | `(ram, 0xc0ec28, 4)` | Direct copy/assignment of a value |
| 201 | `0x615db7` | **COPY** | `(ram, 0xc0ec2c, 4)` | `(ram, 0xc0ec2c, 4)` | Direct copy/assignment of a value |
| 202 | `0x615db7` | **COPY** | `(ram, 0xc0ec30, 4)` | `(ram, 0xc0ec30, 4)` | Direct copy/assignment of a value |
| 203 | `0x615db7` | **COPY** | `(ram, 0xc0ec34, 4)` | `(ram, 0xc0ec34, 4)` | Direct copy/assignment of a value |
| 204 | `0x615db7` | **COPY** | `(ram, 0xc0ec3c, 4)` | `(ram, 0xc0ec3c, 4)` | Direct copy/assignment of a value |
| 205 | `0x615db7` | **COPY** | `(ram, 0xc0ec40, 4)` | `(ram, 0xc0ec40, 4)` | Direct copy/assignment of a value |
| 206 | `0x615db7` | **COPY** | `(ram, 0xc0ec44, 4)` | `(ram, 0xc0ec44, 4)` | Direct copy/assignment of a value |
| 207 | `0x615db7` | **COPY** | `(ram, 0xc0ec48, 4)` | `(ram, 0xc0ec48, 4)` | Direct copy/assignment of a value |
| 208 | `0x615db7` | **COPY** | `(ram, 0xc0ec4c, 4)` | `(ram, 0xc0ec4c, 4)` | Direct copy/assignment of a value |
| 209 | `0x615db7` | **COPY** | `(ram, 0xc0ec50, 4)` | `(ram, 0xc0ec50, 4)` | Direct copy/assignment of a value |
| 210 | `0x615db7` | **COPY** | `(ram, 0xc0ec54, 4)` | `(ram, 0xc0ec54, 4)` | Direct copy/assignment of a value |
| 211 | `0x615db7` | **COPY** | `(ram, 0xc0ec58, 4)` | `(ram, 0xc0ec58, 4)` | Direct copy/assignment of a value |
| 212 | `0x615db7` | **COPY** | `(ram, 0xc0ec5c, 4)` | `(ram, 0xc0ec5c, 4)` | Direct copy/assignment of a value |
| 213 | `0x615db7` | **COPY** | `(ram, 0xc0ec60, 4)` | `(ram, 0xc0ec60, 4)` | Direct copy/assignment of a value |
| 214 | `0x615db7` | **COPY** | `(ram, 0xc0ec64, 4)` | `(ram, 0xc0ec64, 4)` | Direct copy/assignment of a value |
| 215 | `0x615db7` | **COPY** | `(ram, 0xc0ec68, 4)` | `(ram, 0xc0ec68, 4)` | Direct copy/assignment of a value |
| 216 | `0x615db7` | **COPY** | `(ram, 0xc0ec6c, 4)` | `(ram, 0xc0ec6c, 4)` | Direct copy/assignment of a value |
| 217 | `0x615db7` | **COPY** | `(ram, 0xc0ec70, 4)` | `(ram, 0xc0ec70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |