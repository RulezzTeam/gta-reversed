# Function: `FUN_00718a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718a10` |
| **Signature** | `undefined FUN_00718a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x718a10\n0x718a22"]
    BB1["Block 1\n0x718a28\n0x718a37"]
    BB2["Block 2\n0x718a3d\n0x718a4c"]
    BB3["Block 3\n0x718a52\n0x718a61"]
    BB4["Block 4\n0x718a67\n0x718a6e"]
    BB5["Block 5\n0x718a70\n0x718aed"]
    BB6["Block 6\n0x718aee\n0x718afa"]
    BB7["Block 7\n0x718afc\n0x718aff"]
    BB8["Block 8\n0x718b01\n0x718b08"]
    BB9["Block 9\n0x718b0c\n0x718b2a"]
    BB10["Block 10\n0x718b2c\n0x718b2f"]
    BB11["Block 11\n0x718b31\n0x718b31"]
    BB12["Block 12\n0x718b33\n0x718b64"]
    BB13["Block 13\n0x718b6a\n0x718b6e"]
    BB14["Block 14\n0x718c37\n0x718c47"]
    BB15["Block 15\n0x718c4d\n0x718c66"]
    BB16["Block 16\n0x718c6c\n0x718c91"]
    BB17["Block 17\n0x718c93\n0x718d11"]
    BB18["Block 18\n0x718d12\n0x718d8a"]
    BB19["Block 19\n0x718d8b\n0x718e3e"]
    BB20["Block 20\n0x718b74\n0x718b84"]
    BB21["Block 21\n0x718b8a\n0x718c36"]
    BB22["Block 22\n0x718e42\n0x718e45"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718a10 | 0x718a22 | 0 | 2 |
| 1 | 0x718a28 | 0x718a37 | 1 | 2 |
| 2 | 0x718a3d | 0x718a4c | 1 | 2 |
| 3 | 0x718a52 | 0x718a61 | 1 | 2 |
| 4 | 0x718a67 | 0x718a6e | 1 | 2 |
| 5 | 0x718a70 | 0x718aed | 1 | 0 |
| 6 | 0x718aee | 0x718afa | 1 | 2 |
| 7 | 0x718afc | 0x718aff | 1 | 2 |
| 8 | 0x718b01 | 0x718b08 | 2 | 1 |
| 9 | 0x718b0c | 0x718b2a | 2 | 2 |
| 10 | 0x718b2c | 0x718b2f | 1 | 2 |
| 11 | 0x718b31 | 0x718b31 | 1 | 1 |
| 12 | 0x718b33 | 0x718b64 | 3 | 2 |
| 13 | 0x718b6a | 0x718b6e | 1 | 2 |
| 14 | 0x718c37 | 0x718c47 | 2 | 2 |
| 15 | 0x718c4d | 0x718c66 | 1 | 2 |
| 16 | 0x718c6c | 0x718c91 | 1 | 2 |
| 17 | 0x718c93 | 0x718d11 | 1 | 0 |
| 18 | 0x718d12 | 0x718d8a | 1 | 0 |
| 19 | 0x718d8b | 0x718e3e | 1 | 1 |
| 20 | 0x718b74 | 0x718b84 | 1 | 2 |
| 21 | 0x718b8a | 0x718c36 | 1 | 0 |
| 22 | 0x718e42 | 0x718e45 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `bVar7` | local | 5 |
| `fStack_10` | local | 9 |
| `fStack_4` | local | 10 |
| `fStack_8` | local | 10 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `fVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x718770, 8) |
| call_arg | callee: (ram, 0x728200, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x728200, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x728200, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x728200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00718a10["FUN_00718a10"]
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_00718a10
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00718a10 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_00718a10 -->|"call"| FUN_00728350_callee
    FUN_00718770_callee["FUN_00718770"]
    FUN_00718a10 -->|"call"| FUN_00718770_callee
    FUN_00728200_callee["FUN_00728200"]
    FUN_00718a10 -->|"call"| FUN_00728200_callee
    FUN_00728200_callee["FUN_00728200"]
    FUN_00718a10 -->|"call"| FUN_00728200_callee
    FUN_00728200_callee["FUN_00728200"]
    FUN_00718a10 -->|"call"| FUN_00728200_callee
    FUN_00728200_callee["FUN_00728200"]
    FUN_00718a10 -->|"call"| FUN_00728200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719840` | `—` | `0x719840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x718acc` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x718ae5` | No | No |  |
| `FUN_00718770` | `—` | `0x718770` | `0x718b11` | No | No |  |
| `FUN_00728200` | `—` | `0x728200` | `0x718c2a` | No | No |  |
| `FUN_00728200` | `—` | `0x728200` | `0x718d05` | No | No |  |
| `FUN_00728200` | `—` | `0x728200` | `0x718d7e` | No | No |  |
| `FUN_00728200` | `—` | `0x728200` | `0x718e39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719a30` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
