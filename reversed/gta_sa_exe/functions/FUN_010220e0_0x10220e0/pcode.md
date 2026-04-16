# P-code Listing: `FUN_010220e0`

> **Function:** `FUN_010220e0` | **Entry:** `0x10220e0` | **Total ops:** 192

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01022810` | `0x1022810` | — | [method.md](../FUN_01022810_0x1022810/method.md) | No |
| `FUN_010235a0` | `0x10235a0` | — | [method.md](../FUN_010235a0_0x10235a0/method.md) | No |
| `FUN_010235e0` | `0x10235e0` | — | [method.md](../FUN_010235e0_0x10235e0/method.md) | No |
| `FUN_010236d0` | `0x10236d0` | — | [method.md](../FUN_010236d0_0x10236d0/method.md) | No |
| `FUN_01023690` | `0x1023690` | — | [method.md](../FUN_01023690_0x1023690/method.md) | No |
| `FUN_01023710` | `0x1023710` | — | [method.md](../FUN_01023710_0x1023710/method.md) | No |
| `FUN_01023750` | `0x1023750` | — | [method.md](../FUN_01023750_0x1023750/method.md) | No |
| `FUN_01023790` | `0x1023790` | — | [method.md](../FUN_01023790_0x1023790/method.md) | No |
| `FUN_010237c0` | `0x10237c0` | — | [method.md](../FUN_010237c0_0x10237c0/method.md) | No |
| `FUN_01023fc0` | `0x1023fc0` | — | [method.md](../FUN_01023fc0_0x1023fc0/method.md) | No |
| `FUN_01024010` | `0x1024010` | — | [method.md](../FUN_01024010_0x1024010/method.md) | No |
| `FUN_01024050` | `0x1024050` | — | [method.md](../FUN_01024050_0x1024050/method.md) | No |
| `FUN_010240f0` | `0x10240f0` | — | [method.md](../FUN_010240f0_0x10240f0/method.md) | No |
| `FUN_01024130` | `0x1024130` | — | [method.md](../FUN_01024130_0x1024130/method.md) | No |
| `FUN_01024230` | `0x1024230` | — | [method.md](../FUN_01024230_0x1024230/method.md) | No |
| `FUN_01024170` | `0x1024170` | — | [method.md](../FUN_01024170_0x1024170/method.md) | No |
| `FUN_010241a0` | `0x10241a0` | — | [method.md](../FUN_010241a0_0x10241a0/method.md) | No |
| `FUN_010241d0` | `0x10241d0` | — | [method.md](../FUN_010241d0_0x10241d0/method.md) | No |
| `FUN_01024200` | `0x1024200` | — | [method.md](../FUN_01024200_0x1024200/method.md) | No |
| `FUN_01023030` | `0x1023030` | — | [method.md](../FUN_01023030_0x1023030/method.md) | No |
| `FUN_01023130` | `0x1023130` | — | [method.md](../FUN_01023130_0x1023130/method.md) | No |
| `FUN_01023160` | `0x1023160` | — | [method.md](../FUN_01023160_0x1023160/method.md) | No |
| `FUN_01023190` | `0x1023190` | — | [method.md](../FUN_01023190_0x1023190/method.md) | No |
| `FUN_01023230` | `0x1023230` | — | [method.md](../FUN_01023230_0x1023230/method.md) | No |
| `FUN_010232d0` | `0x10232d0` | — | [method.md](../FUN_010232d0_0x10232d0/method.md) | No |
| `FUN_01023300` | `0x1023300` | — | [method.md](../FUN_01023300_0x1023300/method.md) | No |
| `FUN_01023330` | `0x1023330` | — | [method.md](../FUN_01023330_0x1023330/method.md) | No |
| `FUN_01023360` | `0x1023360` | — | [method.md](../FUN_01023360_0x1023360/method.md) | No |
| `FUN_01023390` | `0x1023390` | — | [method.md](../FUN_01023390_0x1023390/method.md) | No |
| `FUN_010233c0` | `0x10233c0` | — | [method.md](../FUN_010233c0_0x10233c0/method.md) | No |
| `FUN_01023460` | `0x1023460` | — | [method.md](../FUN_01023460_0x1023460/method.md) | No |
| `FUN_01023500` | `0x1023500` | — | [method.md](../FUN_01023500_0x1023500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10220e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022810, 8)` | Direct function call |
| | | | | | |
| 1 | `0x10220f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb502cbf7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x10220f8` | **CBRANCH** | `` | `(ram, 0x1022102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x102212d` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x1022143` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x1022149` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10235a0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x1022151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x1022151` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1022158` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x102216c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x1022175` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x1022175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1022175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x102217c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 14 | `0x1022180` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10235e0, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 15 | `0x102218b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x102218b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x1022192` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x10221a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x10221ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10236d0, 8)` | Direct function call |
| | | | | | |
| 20 | `0x10221b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x10221b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x10221bb` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x10221cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x10221d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023690, 8)` | Direct function call |
| | | | | | |
| 25 | `0x10221dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x10221dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x10221e4` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x10221f8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x10221fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023710, 8)` | Direct function call |
| | | | | | |
| 30 | `0x1022206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x1022206` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x102220d` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x1022221` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x1022227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023750, 8)` | Direct function call |
| | | | | | |
| 35 | `0x102222f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x102222f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1022236` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x102224a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x1022250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023790, 8)` | Direct function call |
| | | | | | |
| 40 | `0x1022258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x1022258` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x102225f` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1022273` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x1022279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10237c0, 8)` | Direct function call |
| | | | | | |
| 45 | `0x1022281` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 46 | `0x1022281` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x1022288` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x102229c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 49 | `0x10222a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023fc0, 8)` | Direct function call |
| | | | | | |
| 50 | `0x10222aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x10222aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x10222b1` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x10222c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x10222cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024010, 8)` | Direct function call |
| | | | | | |
| 55 | `0x10222d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 56 | `0x10222d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x10222da` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x10222ee` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x10222f7` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x10222f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x10222f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x10222fe` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 63 | `0x1022302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024050, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 64 | `0x102230d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x102230d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x1022314` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x1022328` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x102232e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10240f0, 8)` | Direct function call |
| | | | | | |
| 69 | `0x1022336` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x1022336` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x102233d` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x1022351` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x1022357` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024130, 8)` | Direct function call |
| | | | | | |
| 74 | `0x102235f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x102235f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x1022366` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x102237a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 78 | `0x1022380` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024230, 8)` | Direct function call |
| | | | | | |
| 79 | `0x1022388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x1022388` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x102238f` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x10223a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0x10223a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024170, 8)` | Direct function call |
| | | | | | |
| 84 | `0x10223b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 85 | `0x10223b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x10223b8` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x10223d2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 88 | `0x10223d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10241a0, 8)` | Direct function call |
| | | | | | |
| 89 | `0x10223e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x10223e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x10223ea` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x1022407` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x102240d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10241d0, 8)` | Direct function call |
| | | | | | |
| 94 | `0x1022418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x1022418` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x102241f` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x102243c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x1022442` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1024200, 8)` | Direct function call |
| | | | | | |
| 99 | `0x102244d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 100 | `0x102244d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x1022454` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x1022471` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 103 | `0x1022477` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023030, 8)` | Direct function call |
| | | | | | |
| 104 | `0x1022482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 105 | `0x1022482` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x1022489` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x10224a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x10224ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023130, 8)` | Direct function call |
| | | | | | |
| 109 | `0x10224b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0x10224b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x10224be` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x10224db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x10224e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023160, 8)` | Direct function call |
| | | | | | |
| 114 | `0x10224ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 115 | `0x10224ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x10224f3` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x1022510` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 118 | `0x102251c` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 119 | `0x102251c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x102251c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x1022526` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 122 | `0x102252a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023190, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 123 | `0x1022538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x1022538` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x102253f` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x102255c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x1022568` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 128 | `0x1022568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x1022568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1022572` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 131 | `0x1022576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023230, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 132 | `0x1022584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 133 | `0x1022584` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x102258b` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x10225a8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 136 | `0x10225ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10232d0, 8)` | Direct function call |
| | | | | | |
| 137 | `0x10225b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x10225b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x10225c0` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x10225dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x10225e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023300, 8)` | Direct function call |
| | | | | | |
| 142 | `0x10225ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 143 | `0x10225ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x10225f5` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x1022612` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x1022618` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023330, 8)` | Direct function call |
| | | | | | |
| 147 | `0x1022623` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 148 | `0x1022623` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x102262a` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x1022647` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 151 | `0x102264d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023360, 8)` | Direct function call |
| | | | | | |
| 152 | `0x1022658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 153 | `0x1022658` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x102265f` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x102267c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 156 | `0x1022682` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023390, 8)` | Direct function call |
| | | | | | |
| 157 | `0x102268d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 158 | `0x102268d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x1022694` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x10226b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 161 | `0x10226bd` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x10226bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x10226bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x10226c7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 165 | `0x10226cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10233c0, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 166 | `0x10226d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 167 | `0x10226d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x10226e0` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x10226fd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 170 | `0x1022709` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x1022709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x1022709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1022713` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 174 | `0x1022717` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023460, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 175 | `0x1022725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 176 | `0x1022725` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x102272c` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x1022746` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0xb502cbf7, 4)` | Store value to memory address |
| | | | | | |
| 179 | `0x1022752` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 180 | `0x1022752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x1022752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x102275c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 183 | `0x1022760` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023500, 8), (register, 0x8, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 184 | `0x102276e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x102276e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x1022775` | **BRANCH** | `` | `(ram, 0x102277e, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x102277e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb502cbf7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x1022783` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1022783` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf8886bf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x1022786` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x1022786` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |