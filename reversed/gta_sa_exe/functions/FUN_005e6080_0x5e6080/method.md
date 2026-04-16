# Function: `FUN_005e6080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6080` |
| **Signature** | `undefined FUN_005e6080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5e6080\n0x5e60b3"]
    BB1["Block 1\n0x5e611c\n0x5e611e"]
    BB2["Block 2\n0x5e6120\n0x5e6123"]
    BB3["Block 3\n0x5e6125\n0x5e6128"]
    BB4["Block 4\n0x5e612a\n0x5e612d"]
    BB5["Block 5\n0x5e612f\n0x5e613b"]
    BB6["Block 6\n0x5e613f\n0x5e6179"]
    BB7["Block 7\n0x5e617b\n0x5e617d"]
    BB8["Block 8\n0x5e6182\n0x5e6184"]
    BB9["Block 9\n0x5e6189\n0x5e61a2"]
    BB10["Block 10\n0x5e61a4\n0x5e61ad"]
    BB11["Block 11\n0x5e61af\n0x5e61ca"]
    BB12["Block 12\n0x5e60b5\n0x5e60b8"]
    BB13["Block 13\n0x5e60ba\n0x5e60c1"]
    BB14["Block 14\n0x5e60c4\n0x5e60dd"]
    BB15["Block 15\n0x5e60df\n0x5e60df"]
    BB16["Block 16\n0x5e60e4\n0x5e60f9"]
    BB17["Block 17\n0x5e60ff\n0x5e6107"]
    BB18["Block 18\n0x5e610d\n0x5e6117"]
    BB19["Block 19\n0x5e61cf\n0x5e61d6"]
    BB20["Block 20\n0x5e61e2\n0x5e61eb"]
    BB21["Block 21\n0x5e61d8\n0x5e61eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6080 | 0x5e60b3 | 0 | 2 |
| 1 | 0x5e611c | 0x5e611e | 1 | 2 |
| 2 | 0x5e6120 | 0x5e6123 | 1 | 2 |
| 3 | 0x5e6125 | 0x5e6128 | 1 | 2 |
| 4 | 0x5e612a | 0x5e612d | 1 | 2 |
| 5 | 0x5e612f | 0x5e613b | 3 | 1 |
| 6 | 0x5e613f | 0x5e6179 | 2 | 2 |
| 7 | 0x5e617b | 0x5e617d | 1 | 1 |
| 8 | 0x5e6182 | 0x5e6184 | 2 | 1 |
| 9 | 0x5e6189 | 0x5e61a2 | 2 | 2 |
| 10 | 0x5e61a4 | 0x5e61ad | 1 | 2 |
| 11 | 0x5e61af | 0x5e61ca | 1 | 1 |
| 12 | 0x5e60b5 | 0x5e60b8 | 1 | 2 |
| 13 | 0x5e60ba | 0x5e60c1 | 1 | 0 |
| 14 | 0x5e60c4 | 0x5e60dd | 1 | 2 |
| 15 | 0x5e60df | 0x5e60df | 1 | 1 |
| 16 | 0x5e60e4 | 0x5e60f9 | 2 | 2 |
| 17 | 0x5e60ff | 0x5e6107 | 1 | 2 |
| 18 | 0x5e610d | 0x5e6117 | 1 | 1 |
| 19 | 0x5e61cf | 0x5e61d6 | 5 | 2 |
| 20 | 0x5e61e2 | 0x5e61eb | 1 | 0 |
| 21 | 0x5e61d8 | 0x5e61eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x73aeb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5df170, 8) |
| call_arg | callee: (ram, 0x73a380, 8) |
| call_arg | callee: (ram, 0x73b4a0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6080["FUN_005e6080"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005e6080
    FUN_006d1950_caller["FUN_006d1950"]
    FUN_006d1950_caller --> FUN_005e6080
    FUN_00438890_caller["FUN_00438890"]
    FUN_00438890_caller --> FUN_005e6080
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_005e6080
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005e6080
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_005e6080
    FUN_005e7cc2_caller["FUN_005e7cc2"]
    FUN_005e7cc2_caller --> FUN_005e6080
    FUN_0156aa30_caller["FUN_0156aa30"]
    FUN_0156aa30_caller --> FUN_005e6080
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_005e6080
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005e6080
    FUN_005e8910_caller["FUN_005e8910"]
    FUN_005e8910_caller --> FUN_005e6080
    FUN_0056ec40_caller["FUN_0056ec40"]
    FUN_0056ec40_caller --> FUN_005e6080
    FUN_01569b90_caller["FUN_01569b90"]
    FUN_01569b90_caller --> FUN_005e6080
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_005e6080
    FUN_004d5c10_caller["FUN_004d5c10"]
    FUN_004d5c10_caller --> FUN_005e6080
    FUN_005d44b0_caller["FUN_005d44b0"]
    FUN_005d44b0_caller --> FUN_005e6080
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_005e6080
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6080 -->|"call"| FUN_00743c60_callee
    FUN_0073aeb0_callee["FUN_0073aeb0"]
    FUN_005e6080 -->|"call"| FUN_0073aeb0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6080 -->|"call"| FUN_00743c60_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e6080 -->|"call"| FUN_005e3990_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6080 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6080 -->|"call"| FUN_00743c60_callee
    FUN_005df170_callee["FUN_005df170"]
    FUN_005e6080 -->|"call"| FUN_005df170_callee
    FUN_0073a380_callee["FUN_0073a380"]
    FUN_005e6080 -->|"call"| FUN_0073a380_callee
    FUN_0073b4a0_callee["FUN_0073b4a0"]
    FUN_005e6080 -->|"call"| FUN_0073b4a0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6080 -->|"call"| FUN_00743c60_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_005e6080 -->|"call"| FUN_005e5ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_006d1950` | `—` | `0x6d1950` |
| `FUN_00438890` | `—` | `0x438890` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |
| `FUN_0156aa30` | `—` | `0x156aa30` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_005e8910` | `—` | `0x5e8910` |
| `FUN_0056ec40` | `—` | `0x56ec40` |
| `FUN_01569b90` | `—` | `0x1569b90` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004d5c10` | `—` | `0x4d5c10` |
| `FUN_005d44b0` | `—` | `0x5d44b0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_01560f90` | `—` | `0x1560f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e608e` | No | No |  |
| `FUN_0073aeb0` | `—` | `0x73aeb0` | `0x5e60ed` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6142` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e6150` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6158` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6168` | No | No |  |
| `FUN_005df170` | `—` | `0x5df170` | `0x5e617d` | No | No |  |
| `FUN_0073a380` | `—` | `0x73a380` | `0x5e6184` | No | No |  |
| `FUN_0073b4a0` | `—` | `0x73b4a0` | `0x5e6192` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e61bc` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x5e61ca` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5cd0` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b009c` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e83de` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74282c` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d19e6` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1a24` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e899a` | FUN_005e8910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61390c` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddcc0` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7d82` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e2d` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ec5e` | FUN_0056ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d459d` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b5c9` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c1cf` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c248` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b3bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e355` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e39d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e3f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69082d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d8c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d335` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d577` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156aab6` | FUN_0156aa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438647` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43865e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438675` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43868c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4386a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4386bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4386d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4386eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438705` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43871f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438748` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43875f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438776` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43878d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4387a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4387be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4387d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4387ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438806` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438820` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43891b` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438932` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438949` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438960` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43897a` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438994` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389ab` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389c5` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389df` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a08` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a1f` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a36` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a4d` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a67` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a81` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438a98` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438ab2` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438acc` | FUN_00438890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438baf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438bc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438bdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438bf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438cad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438cc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438cde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438cf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ece` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569bb2` | FUN_01569b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d8ed` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1560ff3` | FUN_01560f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4395d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
