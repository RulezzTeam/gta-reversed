# Function: `FUN_00749f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749f70` |
| **Signature** | `undefined FUN_00749f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x749f70\n0x749f84"]
    BB1["Block 1\n0x749f8a\n0x749f9f"]
    BB2["Block 2\n0x74a015\n0x74a025"]
    BB3["Block 3\n0x74a025\n0x74a025"]
    BB4["Block 4\n0x74a02b\n0x74a03d"]
    BB5["Block 5\n0x74a071\n0x74a079"]
    BB6["Block 6\n0x74a03f\n0x74a044"]
    BB7["Block 7\n0x74a07b\n0x74a08e"]
    BB8["Block 8\n0x74a090\n0x74a096"]
    BB9["Block 9\n0x74a099\n0x74a0dc"]
    BB10["Block 10\n0x74a046\n0x74a06d"]
    BB11["Block 11\n0x74a0e7\n0x74a0f9"]
    BB12["Block 12\n0x74a1a1\n0x74a1bf"]
    BB13["Block 13\n0x74a0ff\n0x74a115"]
    BB14["Block 14\n0x74a115\n0x74a115"]
    BB15["Block 15\n0x74a117\n0x74a127"]
    BB16["Block 16\n0x74a12f\n0x74a137"]
    BB17["Block 17\n0x74a137\n0x74a137"]
    BB18["Block 18\n0x74a139\n0x74a155"]
    BB19["Block 19\n0x749fa1\n0x749fb7"]
    BB20["Block 20\n0x749fb7\n0x749fb7"]
    BB21["Block 21\n0x749fb9\n0x749fc9"]
    BB22["Block 22\n0x749fd1\n0x749fd9"]
    BB23["Block 23\n0x749fd9\n0x749fd9"]
    BB24["Block 24\n0x749fdf\n0x74a004"]
    BB25["Block 25\n0x74a15d\n0x74a172"]
    BB26["Block 26\n0x74a174\n0x74a17a"]
    BB27["Block 27\n0x74a17d\n0x74a194"]
    BB28["Block 28\n0x74a197\n0x74a1a0"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749f70 | 0x749f84 | 0 | 2 |
| 1 | 0x749f8a | 0x749f9f | 1 | 2 |
| 2 | 0x74a015 | 0x74a025 | 1 | 1 |
| 3 | 0x74a025 | 0x74a025 | 2 | 2 |
| 4 | 0x74a02b | 0x74a03d | 1 | 2 |
| 5 | 0x74a071 | 0x74a079 | 1 | 1 |
| 6 | 0x74a03f | 0x74a044 | 1 | 2 |
| 7 | 0x74a07b | 0x74a08e | 1 | 2 |
| 8 | 0x74a090 | 0x74a096 | 1 | 1 |
| 9 | 0x74a099 | 0x74a0dc | 2 | 1 |
| 10 | 0x74a046 | 0x74a06d | 1 | 1 |
| 11 | 0x74a0e7 | 0x74a0f9 | 3 | 2 |
| 12 | 0x74a1a1 | 0x74a1bf | 1 | 0 |
| 13 | 0x74a0ff | 0x74a115 | 1 | 1 |
| 14 | 0x74a115 | 0x74a115 | 2 | 2 |
| 15 | 0x74a117 | 0x74a127 | 1 | 2 |
| 16 | 0x74a12f | 0x74a137 | 2 | 1 |
| 17 | 0x74a137 | 0x74a137 | 2 | 2 |
| 18 | 0x74a139 | 0x74a155 | 1 | 2 |
| 19 | 0x749fa1 | 0x749fb7 | 1 | 1 |
| 20 | 0x749fb7 | 0x749fb7 | 2 | 2 |
| 21 | 0x749fb9 | 0x749fc9 | 1 | 2 |
| 22 | 0x749fd1 | 0x749fd9 | 2 | 1 |
| 23 | 0x749fd9 | 0x749fd9 | 2 | 2 |
| 24 | 0x749fdf | 0x74a004 | 1 | 2 |
| 25 | 0x74a15d | 0x74a172 | 4 | 2 |
| 26 | 0x74a174 | 0x74a17a | 1 | 1 |
| 27 | 0x74a17d | 0x74a194 | 2 | 1 |
| 28 | 0x74a197 | 0x74a1a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 38 |
| `iStack_8` | local | 35 |
| `iVar4` | local | 10 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 2 |
| `puVar2` | local | 5 |
| `puVar3` | local | 15 |
| `uStack_10` | local | 30 |
| `uStack_14` | local | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x7effb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x74a520, 8) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x749d40, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x7f01a0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x74a1c0, 8) |
| call_arg | callee: (ram, 0x749bb0, 8) |
| call_arg | callee: (ram, 0x7f08a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749f70["FUN_00749f70"]
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_00749f70
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_00749f70 -->|"call"| FUN_0074a290_callee
    FUN_007effb0_callee["FUN_007effb0"]
    FUN_00749f70 -->|"call"| FUN_007effb0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00749f70 -->|"call"| FUN_00808740_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00749f70 -->|"call"| FUN_00749dc0_callee
    FUN_0074a520_callee["FUN_0074a520"]
    FUN_00749f70 -->|"call"| FUN_0074a520_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_00749f70 -->|"call"| FUN_007520d0_callee
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_00749f70 -->|"call"| FUN_00749e60_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00749f70 -->|"call"| FUN_00804ef0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_00749f70 -->|"call"| FUN_0074a490_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00749f70 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_00749f70 -->|"call"| FUN_00807de0_callee
    FUN_00749d40_callee["FUN_00749d40"]
    FUN_00749f70 -->|"call"| FUN_00749d40_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_00749f70 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_00749f70 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00749f70 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00749f70 -->|"call"| FUN_00808820_callee
    FUN_007f01a0_callee["FUN_007f01a0"]
    FUN_00749f70 -->|"call"| FUN_007f01a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074a290` | `—` | `0x74a290` | `0x749f77` | No | No |  |
| `FUN_007effb0` | `—` | `0x7effb0` | `0x749f92` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x749fa7` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x749fbf` | No | No |  |
| `FUN_0074a520` | `—` | `0x74a520` | `0x749ff4` | No | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x749ffa` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x74a031` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x74a04e` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x74a061` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74a081` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74a091` | No | No |  |
| `FUN_00749d40` | `—` | `0x749d40` | `0x74a09e` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x74a0a4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74a0b9` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74a0c9` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74a0d7` | No | No |  |
| `FUN_007f01a0` | `—` | `0x7f01a0` | `0x74a0eb` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74a105` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x74a11d` | No | No |  |
| `FUN_0074a1c0` | `—` | `0x74a1c0` | `0x74a14b` | No | No |  |
| `FUN_00749bb0` | `—` | `0x749bb0` | `0x74a165` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74a175` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74a18e` | Yes | No |  |
| `FUN_00808770` | `—` | `0x808770` | `0x74a1ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c515a` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
