# Function: `FUN_00620490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620490` |
| **Signature** | `undefined FUN_00620490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x620490\n0x620498"]
    BB1["Block 1\n0x62049a\n0x62049d"]
    BB2["Block 2\n0x6204a0\n0x6204ab"]
    BB3["Block 3\n0x6204ad\n0x6204b6"]
    BB4["Block 4\n0x6204b8\n0x6204bd"]
    BB5["Block 5\n0x6204bf\n0x6204c7"]
    BB6["Block 6\n0x6204c9\n0x6204c9"]
    BB7["Block 7\n0x6204cc\n0x6204d4"]
    BB8["Block 8\n0x6204db\n0x6204db"]
    BB9["Block 9\n0x6204d6\n0x6204d9"]
    BB10["Block 10\n0x6204de\n0x62050a"]
    BB11["Block 11\n0x62050c\n0x62051a"]
    BB12["Block 12\n0x620520\n0x62053c"]
    BB13["Block 13\n0x620545\n0x620545"]
    BB14["Block 14\n0x62053e\n0x620543"]
    BB15["Block 15\n0x62054c\n0x620551"]
    BB16["Block 16\n0x6205a1\n0x6205a6"]
    BB17["Block 17\n0x6205ac\n0x6205b1"]
    BB18["Block 18\n0x620625\n0x62062f"]
    BB19["Block 19\n0x6205b3\n0x620605"]
    BB20["Block 20\n0x62060e\n0x620623"]
    BB21["Block 21\n0x620607\n0x62060c"]
    BB22["Block 22\n0x620553\n0x62059c"]
    BB23["Block 23\n0x620633\n0x620651"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620490 | 0x620498 | 0 | 2 |
| 1 | 0x62049a | 0x62049d | 1 | 0 |
| 2 | 0x6204a0 | 0x6204ab | 1 | 2 |
| 3 | 0x6204ad | 0x6204b6 | 1 | 2 |
| 4 | 0x6204b8 | 0x6204bd | 1 | 2 |
| 5 | 0x6204bf | 0x6204c7 | 1 | 2 |
| 6 | 0x6204c9 | 0x6204c9 | 1 | 1 |
| 7 | 0x6204cc | 0x6204d4 | 2 | 2 |
| 8 | 0x6204db | 0x6204db | 1 | 1 |
| 9 | 0x6204d6 | 0x6204d9 | 1 | 1 |
| 10 | 0x6204de | 0x62050a | 2 | 2 |
| 11 | 0x62050c | 0x62051a | 1 | 1 |
| 12 | 0x620520 | 0x62053c | 5 | 2 |
| 13 | 0x620545 | 0x620545 | 1 | 1 |
| 14 | 0x62053e | 0x620543 | 1 | 1 |
| 15 | 0x62054c | 0x620551 | 2 | 2 |
| 16 | 0x6205a1 | 0x6205a6 | 1 | 2 |
| 17 | 0x6205ac | 0x6205b1 | 1 | 2 |
| 18 | 0x620625 | 0x62062f | 1 | 1 |
| 19 | 0x6205b3 | 0x620605 | 1 | 2 |
| 20 | 0x62060e | 0x620623 | 1 | 1 |
| 21 | 0x620607 | 0x62060c | 1 | 1 |
| 22 | 0x620553 | 0x62059c | 1 | 1 |
| 23 | 0x620633 | 0x620651 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar10` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar9` | local | 3 |
| `uVar5` | local | 2 |
| `uVar6` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00620490["FUN_00620490"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00620490 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_00620490 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00620490 -->|"call"| FUN_00821b40_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00620490 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620490 -->|"call"| FUN_004cebe0_callee
    _rand_callee["_rand"]
    FUN_00620490 -->|"call"| _rand_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620490 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00620490 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620490 -->|"call"| FUN_004cebe0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00620490 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00620490 -->|"call"| FUN_00407180_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00620490 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6204af` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x620512` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x620532` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62055f` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x620572` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x620577` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6205ba` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6205cc` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6205df` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6205fb` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x620618` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x620647` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d83c` | — | — | DATA | No | Yes |
