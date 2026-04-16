# P-code Listing: `FUN_0055b980`

> **Function:** `FUN_0055b980` | **Entry:** `0x55b980` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00588b50` | `0x588b50` | — | [method.md](../FUN_00588b50_0x588b50/method.md) | No |
| `FUN_00559630` | `0x559630` | — | [method.md](../FUN_00559630_0x559630/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00588d40` | `0x588d40` | — | [method.md](../FUN_00588d40_0x588d40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00559a50` | `0x559a50` | — | [method.md](../FUN_00559a50_0x559a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b984` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x55b984` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55b984` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55b984` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55b984` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x55b989` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4), (const, 0x117, 4)` | Integer addition |
| 6 | `0x55b989` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x55b989` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x55b992` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x55b994` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x55b99f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cde56, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x55b9a1` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x55b9ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x55b9ae` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x55b9b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x588b50, 8)` | Direct function call |
| 15 | `0x55b9b4` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55b9b4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55b9b4` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55b9b4` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x55b9b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x55b9bb` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x55b9c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb794d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x55b9c8` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x55b9d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82e3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x55b9d5` | **CBRANCH** | `` | `(ram, 0x55bb21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x55b9e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x559630, 8), (stack, 0x8, 4)` | Direct function call |
| 26 | `0x55b9e0` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55b9e0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55b9e0` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x55b9e0` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x55b9e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x55b9ea` | **CBRANCH** | `` | `(ram, 0x55ba06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x55b9ed` | **CALL** | `(unique, 0x10000112, 10)` | `(ram, 0x558e40, 8), (stack, 0x8, 4)` | Direct function call |
| 33 | `0x55b9ed` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x55b9ed` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x55b9ed` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x55b9ed` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55b9ed` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000112, 10)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x55b9f2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 39 | `0x55b9f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 40 | `0x55ba00` | **CBRANCH** | `` | `(ram, 0x55bb28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x55ba06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| 42 | `0x55ba06` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x55ba06` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x55ba06` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x55ba06` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x55ba0c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x8, 4), (const, 0xd3, 4)` | Unsigned integer less-than (<) |
| 47 | `0x55ba0c` | **CBRANCH** | `` | `(ram, 0x55ba66, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x55ba0e` | **CBRANCH** | `` | `(ram, 0x55ba47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x55ba25` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 50 | `0x55ba2c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x55ba31` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1), (ram, 0x8cde56, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x55ba31` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x55ba31` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1), (ram, 0xb794d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x55ba31` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x55ba31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000d0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x55ba3c` | **CALL** | `` | `(ram, 0x588d40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 57 | `0x55ba3c` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55ba3c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55ba3c` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x55ba3c` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x55ba46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x55ba46` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 63 | `0x55ba46` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 64 | `0x55ba46` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 65 | `0x55ba46` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x55ba5b` | **CALL** | `` | `(ram, 0x588d40, 8), (stack, 0x4, 4), (const, 0xd2, 4), (s...` | Direct function call |
| 67 | `0x55ba5b` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x55ba5b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x55ba5b` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x55ba5b` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x55ba65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x55ba65` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 73 | `0x55ba65` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 74 | `0x55ba65` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 75 | `0x55ba65` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x55ba7c` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 77 | `0x55ba83` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x55ba88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x55ba93` | **CALL** | `` | `(ram, 0x588d40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 80 | `0x55ba93` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x55ba93` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x55ba93` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x55ba93` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x55ba9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x55ba9d` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 86 | `0x55ba9d` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 87 | `0x55ba9d` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 88 | `0x55ba9d` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x55baa0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 90 | `0x55baa0` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55baa0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55baa0` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x55baa0` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x55baa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x55baaa` | **CBRANCH** | `` | `(ram, 0x55bb28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x55baae` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 97 | `0x55baae` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55baae` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55baae` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55baae` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x55bab8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x559a50, 8)` | Direct function call |
| 102 | `0x55bab8` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x55bab8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x55bab8` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x55bab8` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55bab8` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x55bab8` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000106, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x55bab8` | **INT_RIGHT** | `(unique, 0x10000106, 8)` | `(unique, 0x1000011c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x55bab8` | **CAST** | `(unique, 0x1000011c, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x55babd` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x8, 4), (const, 0x480, 4)` | Integer addition |
| 111 | `0x55babd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x55babd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x55bac3` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 114 | `0x55bac3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x55bac3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x55bac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x55bac9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x1000012c, 4)` | Signed integer less-than (<) |
| 118 | `0x55bac9` | **CBRANCH** | `` | `(ram, 0x55bae1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 119 | `0x55bac9` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x55bacb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559a50, 8)` | Direct function call |
| 121 | `0x55bacb` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x55bacb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x55bacb` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x55bacb` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x55bad4` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 126 | `0x55badc` | **BRANCH** | `` | `(ram, 0x55ba31, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x55bae3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 128 | `0x55bae3` | **INDIRECT** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x55bae3` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x55bae3` | **INDIRECT** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x55bae3` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x55bae8` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 133 | `0x55bae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x55bae8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x55baee` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 136 | `0x55baee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x55baee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x55baee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x55bafa` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 140 | `0x55bb01` | **BRANCH** | `` | `(ram, 0x55ba31, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x55bb0a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 142 | `0x55bb0a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 143 | `0x55bb12` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x55bb15` | **CBRANCH** | `` | `(ram, 0x55bb28, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x55bb17` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x55bb1c` | **BRANCH** | `` | `(ram, 0x55ba88, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x55bb21` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1), (ram, 0x8cde56, 1...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x55bb21` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x55bb21` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x55bb28` | **MULTIEQUAL** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1), (ram, 0x8cde56, 1), (ram, 0x8cde56, 1...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x55bb28` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x55bb28` | **MULTIEQUAL** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1), (ram, 0xb794d4, 1), (ram, 0xb794d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x55bb28` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x55bb2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 155 | `0x55bb2a` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 156 | `0x55bb2a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 157 | `0x55bb2a` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 158 | `0x55bb2a` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 159 | `0x55bb2a` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 160 | `0x55bb2a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 161 | `0x55bb2a` | **COPY** | `(ram, 0xb794d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 162 | `0x55bb2a` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 163 | `0x55bb2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x55bb2a` | **COPY** | `(ram, 0x8cde56, 1)` | `(ram, 0x8cde56, 1)` | Direct copy/assignment of a value |
| 165 | `0x55bb2a` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 166 | `0x55bb2a` | **COPY** | `(ram, 0xb794d4, 1)` | `(ram, 0xb794d4, 1)` | Direct copy/assignment of a value |
| 167 | `0x55bb2a` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 168 | `0x55bb2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |