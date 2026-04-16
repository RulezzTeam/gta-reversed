# Function: `FUN_0074c800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c800` |
| **Signature** | `undefined FUN_0074c800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x74c800\n0x74c81d"]
    BB1["Block 1\n0x74ca38\n0x74ca40"]
    BB2["Block 2\n0x74c823\n0x74c837"]
    BB3["Block 3\n0x74c83d\n0x74c842"]
    BB4["Block 4\n0x74c848\n0x74c89d"]
    BB5["Block 5\n0x74c8a3\n0x74c8d0"]
    BB6["Block 6\n0x74c8d2\n0x74c8e1"]
    BB7["Block 7\n0x74c8e3\n0x74c8e9"]
    BB8["Block 8\n0x74c8eb\n0x74c8f0"]
    BB9["Block 9\n0x74c8f2\n0x74c906"]
    BB10["Block 10\n0x74c90a\n0x74c90c"]
    BB11["Block 11\n0x74c90e\n0x74c90e"]
    BB12["Block 12\n0x74c910\n0x74c917"]
    BB13["Block 13\n0x74c919\n0x74c928"]
    BB14["Block 14\n0x74c92a\n0x74c930"]
    BB15["Block 15\n0x74c932\n0x74c937"]
    BB16["Block 16\n0x74c939\n0x74c94d"]
    BB17["Block 17\n0x74c951\n0x74c95f"]
    BB18["Block 18\n0x74c961\n0x74c971"]
    BB19["Block 19\n0x74c973\n0x74c979"]
    BB20["Block 20\n0x74c97f\n0x74c984"]
    BB21["Block 21\n0x74c986\n0x74c99f"]
    BB22["Block 22\n0x74c9a3\n0x74c9df"]
    BB23["Block 23\n0x74c9e5\n0x74ca1c"]
    BB24["Block 24\n0x74ca1d\n0x74ca33"]
    BB25["Block 25\n0x74ca35\n0x74ca40"]
    BB26["Block 26\n0x74ca41\n0x74ca47"]
    BB27["Block 27\n0x74ca4a\n0x74ca52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB5
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c800 | 0x74c81d | 0 | 2 |
| 1 | 0x74ca38 | 0x74ca40 | 1 | 0 |
| 2 | 0x74c823 | 0x74c837 | 1 | 2 |
| 3 | 0x74c83d | 0x74c842 | 1 | 2 |
| 4 | 0x74c848 | 0x74c89d | 1 | 2 |
| 5 | 0x74c8a3 | 0x74c8d0 | 2 | 2 |
| 6 | 0x74c8d2 | 0x74c8e1 | 2 | 2 |
| 7 | 0x74c8e3 | 0x74c8e9 | 1 | 2 |
| 8 | 0x74c8eb | 0x74c8f0 | 3 | 2 |
| 9 | 0x74c8f2 | 0x74c906 | 1 | 1 |
| 10 | 0x74c90a | 0x74c90c | 2 | 2 |
| 11 | 0x74c90e | 0x74c90e | 1 | 1 |
| 12 | 0x74c910 | 0x74c917 | 2 | 2 |
| 13 | 0x74c919 | 0x74c928 | 2 | 2 |
| 14 | 0x74c92a | 0x74c930 | 1 | 2 |
| 15 | 0x74c932 | 0x74c937 | 3 | 2 |
| 16 | 0x74c939 | 0x74c94d | 1 | 1 |
| 17 | 0x74c951 | 0x74c95f | 2 | 2 |
| 18 | 0x74c961 | 0x74c971 | 2 | 2 |
| 19 | 0x74c973 | 0x74c979 | 1 | 2 |
| 20 | 0x74c97f | 0x74c984 | 3 | 2 |
| 21 | 0x74c986 | 0x74c99f | 1 | 1 |
| 22 | 0x74c9a3 | 0x74c9df | 2 | 2 |
| 23 | 0x74c9e5 | 0x74ca1c | 2 | 1 |
| 24 | 0x74ca1d | 0x74ca33 | 2 | 2 |
| 25 | 0x74ca35 | 0x74ca40 | 1 | 0 |
| 26 | 0x74ca41 | 0x74ca47 | 1 | 1 |
| 27 | 0x74ca4a | 0x74ca52 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 3 |
| `iVar13` | local | 3 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `piVar10` | local | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uVar11` | local | 4 |
| `uVar12` | local | 4 |
| `uVar14` | local | 4 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x758a90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e2b0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x758c00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x75d970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x758b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c800["FUN_0074c800"]
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_0074c800
    FUN_005dd100_caller["FUN_005dd100"]
    FUN_005dd100_caller --> FUN_0074c800
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074c800
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_0074c800
    FUN_005dd1e0_caller["FUN_005dd1e0"]
    FUN_005dd1e0_caller --> FUN_0074c800
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074c800
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074c800
    FUN_005d6850_caller["FUN_005d6850"]
    FUN_005d6850_caller --> FUN_0074c800
    FUN_00758a90_callee["FUN_00758a90"]
    FUN_0074c800 -->|"call"| FUN_00758a90_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    FUN_0074e2b0_callee["FUN_0074e2b0"]
    FUN_0074c800 -->|"call"| FUN_0074e2b0_callee
    FUN_00758c00_callee["FUN_00758c00"]
    FUN_0074c800 -->|"call"| FUN_00758c00_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074c800 --->|"indirect"| None_callee
    FUN_0075d970_callee["FUN_0075d970"]
    FUN_0074c800 -->|"call"| FUN_0075d970_callee
    FUN_00758b80_callee["FUN_00758b80"]
    FUN_0074c800 -->|"call"| FUN_00758b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_005dd100` | `—` | `0x5dd100` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_005a4940` | `—` | `0x5a4940` |
| `FUN_005dd1e0` | `—` | `0x5dd1e0` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_005d6850` | `—` | `0x5d6850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758a90` | `—` | `0x758a90` | `0x74c827` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c85c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c872` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c887` | Yes | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x74c8bb` | No | No |  |
| `FUN_00758c00` | `—` | `0x758c00` | `0x74c9c9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74c9f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ca01` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ca11` | Yes | No |  |
| `FUN_0075d970` | `—` | `0x75d970` | `0x74ca29` | No | No |  |
| `FUN_00758b80` | `—` | `0x758b80` | `0x74ca42` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4ef2` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6741` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d5a8` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff1f2` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd2d5` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd1b5` | FUN_005dd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd20d` | FUN_005dd1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6cfb` | FUN_005d6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a54f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
