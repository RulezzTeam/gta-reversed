# Function: `FUN_005f9bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9bd0` |
| **Signature** | `undefined FUN_005f9bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9bd0\n0x5f9bef"]
    BB1["Block 1\n0x5f9bf5\n0x5f9c02"]
    BB2["Block 2\n0x5f9c08\n0x5f9c0d"]
    BB3["Block 3\n0x5f9c14\n0x5f9c14"]
    BB4["Block 4\n0x5f9c0f\n0x5f9c12"]
    BB5["Block 5\n0x5f9c17\n0x5f9c1c"]
    BB6["Block 6\n0x5f9c23\n0x5f9c23"]
    BB7["Block 7\n0x5f9c1e\n0x5f9c21"]
    BB8["Block 8\n0x5f9c26\n0x5f9c57"]
    BB9["Block 9\n0x5f9c5d\n0x5f9c6a"]
    BB10["Block 10\n0x5f9c72\n0x5f9c76"]
    BB11["Block 11\n0x5f9c7c\n0x5f9d1b"]
    BB12["Block 12\n0x5f9d20\n0x5f9d34"]
    BB13["Block 13\n0x5f9d3d\n0x5f9d4e"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9bd0 | 0x5f9bef | 0 | 2 |
| 1 | 0x5f9bf5 | 0x5f9c02 | 1 | 2 |
| 2 | 0x5f9c08 | 0x5f9c0d | 1 | 2 |
| 3 | 0x5f9c14 | 0x5f9c14 | 1 | 1 |
| 4 | 0x5f9c0f | 0x5f9c12 | 1 | 1 |
| 5 | 0x5f9c17 | 0x5f9c1c | 2 | 2 |
| 6 | 0x5f9c23 | 0x5f9c23 | 1 | 1 |
| 7 | 0x5f9c1e | 0x5f9c21 | 1 | 1 |
| 8 | 0x5f9c26 | 0x5f9c57 | 2 | 2 |
| 9 | 0x5f9c5d | 0x5f9c6a | 1 | 1 |
| 10 | 0x5f9c72 | 0x5f9c76 | 2 | 2 |
| 11 | 0x5f9c7c | 0x5f9d1b | 1 | 1 |
| 12 | 0x5f9d20 | 0x5f9d34 | 2 | 2 |
| 13 | 0x5f9d3d | 0x5f9d4e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 12 |
| `iStack_44` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar4` | local | 3 |
| `piVar5` | local | 3 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x660270, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x660310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9bd0["FUN_005f9bd0"]
    FUN_005fb390_caller["FUN_005fb390"]
    FUN_005fb390_caller --> FUN_005f9bd0
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005f9bd0
    _rand_callee["_rand"]
    FUN_005f9bd0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f9bd0 -->|"call"| FUN_00821b40_callee
    FUN_00660270_callee["FUN_00660270"]
    FUN_005f9bd0 -->|"call"| FUN_00660270_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9bd0 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9bd0 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9bd0 -->|"call"| FUN_0061a3a0_callee
    FUN_00660310_callee["FUN_00660310"]
    FUN_005f9bd0 -->|"call"| FUN_00660310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb390` | `—` | `0x5fb390` |
| `FUN_005fbb90` | `—` | `0x5fbb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5f9c80` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f9ca6` | No | No |  |
| `FUN_00660270` | `—` | `0x660270` | `0x5f9cc4` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9cd5` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9cf8` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9d0a` | No | No |  |
| `FUN_00660310` | `—` | `0x660310` | `0x5f9d1b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb45a` | FUN_005fb390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbc1e` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005f9bd0 | — | READ | Yes | Yes |
