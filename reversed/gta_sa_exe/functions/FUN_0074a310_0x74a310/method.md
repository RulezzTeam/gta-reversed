# Function: `FUN_0074a310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a310` |
| **Signature** | `undefined FUN_0074a310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x74a310\n0x74a330"]
    BB1["Block 1\n0x74a336\n0x74a34e"]
    BB2["Block 2\n0x74a350\n0x74a356"]
    BB3["Block 3\n0x74a359\n0x74a35e"]
    BB4["Block 4\n0x74a360\n0x74a371"]
    BB5["Block 5\n0x74a373\n0x74a37e"]
    BB6["Block 6\n0x74a380\n0x74a386"]
    BB7["Block 7\n0x74a389\n0x74a3b3"]
    BB8["Block 8\n0x74a3b9\n0x74a3c1"]
    BB9["Block 9\n0x74a3c1\n0x74a3c1"]
    BB10["Block 10\n0x74a3c3\n0x74a3fb"]
    BB11["Block 11\n0x74a407\n0x74a40f"]
    BB12["Block 12\n0x74a40f\n0x74a40f"]
    BB13["Block 13\n0x74a411\n0x74a449"]
    BB14["Block 14\n0x74a455\n0x74a45a"]
    BB15["Block 15\n0x74a45c\n0x74a462"]
    BB16["Block 16\n0x74a465\n0x74a488"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a310 | 0x74a330 | 0 | 2 |
| 1 | 0x74a336 | 0x74a34e | 2 | 2 |
| 2 | 0x74a350 | 0x74a356 | 1 | 1 |
| 3 | 0x74a359 | 0x74a35e | 2 | 2 |
| 4 | 0x74a360 | 0x74a371 | 1 | 2 |
| 5 | 0x74a373 | 0x74a37e | 1 | 2 |
| 6 | 0x74a380 | 0x74a386 | 1 | 1 |
| 7 | 0x74a389 | 0x74a3b3 | 4 | 2 |
| 8 | 0x74a3b9 | 0x74a3c1 | 2 | 1 |
| 9 | 0x74a3c1 | 0x74a3c1 | 2 | 2 |
| 10 | 0x74a3c3 | 0x74a3fb | 1 | 2 |
| 11 | 0x74a407 | 0x74a40f | 2 | 1 |
| 12 | 0x74a40f | 0x74a40f | 2 | 2 |
| 13 | 0x74a411 | 0x74a449 | 1 | 2 |
| 14 | 0x74a455 | 0x74a45a | 2 | 2 |
| 15 | 0x74a45c | 0x74a462 | 1 | 1 |
| 16 | 0x74a465 | 0x74a488 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 3 |
| `puVar2` | local | 8 |
| `puVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7ee4b0, 8) |
| call_arg | callee: (ram, 0x7f08a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074a310["FUN_0074a310"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_0074a310
    FUN_00722710_caller["FUN_00722710"]
    FUN_00722710_caller --> FUN_0074a310
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_0074a310
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_0074a310
    FUN_005371f0_caller["FUN_005371f0"]
    FUN_005371f0_caller --> FUN_0074a310
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0074a310
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_0074a310
    FUN_004c4e70_caller["FUN_004c4e70"]
    FUN_004c4e70_caller --> FUN_0074a310
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_0074a310
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0074a310
    FUN_0067e600_caller["FUN_0067e600"]
    FUN_0067e600_caller --> FUN_0074a310
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_0074a310
    FUN_005df179_caller["FUN_005df179"]
    FUN_005df179_caller --> FUN_0074a310
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074a310
    FUN_005b39d0_caller["FUN_005b39d0"]
    FUN_005b39d0_caller --> FUN_0074a310
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074a310
    FUN_004d3cc0_caller["FUN_004d3cc0"]
    FUN_004d3cc0_caller --> FUN_0074a310
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074a310 -->|"call"| FUN_00808740_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074a310 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_0074a310 -->|"call"| FUN_00807de0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0074a310 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_0074a310 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0074a310 -->|"call"| FUN_007f0910_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_0074a310 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_0074a310 --->|"indirect"| None_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_0074a310 -->|"call"| FUN_007520d0_callee
    FUN_007ee4b0_callee["FUN_007ee4b0"]
    FUN_0074a310 -->|"call"| FUN_007ee4b0_callee
    FUN_007f08a0_callee["FUN_007f08a0"]
    FUN_0074a310 -->|"call"| FUN_007f08a0_callee
    None_callee[""]
    FUN_0074a310 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_00722710` | `—` | `0x722710` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_005371f0` | `—` | `0x5371f0` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_004c4e70` | `—` | `0x4c4e70` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x74a31e` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74a341` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x74a351` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74a361` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x74a374` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x74a381` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x74a38a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74a39f` | Yes | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x74a3f1` | No | No |  |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` | `0x74a43f` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74a45d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74a476` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534092` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df1d2` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3a51` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e1a` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537252` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537351` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722778` | FUN_00722710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e670` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bb80` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a11` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a89` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd326` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ea4` | FUN_004c4e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce558` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce34c` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e67c` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e425` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e457` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e486` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e52d` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e556` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
