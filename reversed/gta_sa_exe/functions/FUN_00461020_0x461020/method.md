# Function: `FUN_00461020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461020` |
| **Signature** | `undefined FUN_00461020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x461020\n0x461054"]
    BB1["Block 1\n0x461056\n0x46105b"]
    BB2["Block 2\n0x46105c\n0x461061"]
    BB3["Block 3\n0x461067\n0x46106c"]
    BB4["Block 4\n0x46106e\n0x46106e"]
    BB5["Block 5\n0x461070\n0x461080"]
    BB6["Block 6\n0x461082\n0x46108b"]
    BB7["Block 7\n0x461098\n0x46109f"]
    BB8["Block 8\n0x4610a1\n0x4610aa"]
    BB9["Block 9\n0x4610ac\n0x4610b5"]
    BB10["Block 10\n0x4610b7\n0x4610be"]
    BB11["Block 11\n0x4610c0\n0x4610c9"]
    BB12["Block 12\n0x4610ec\n0x4610f3"]
    BB13["Block 13\n0x46108d\n0x461094"]
    BB14["Block 14\n0x4610cb\n0x4610da"]
    BB15["Block 15\n0x4610dc\n0x4610e2"]
    BB16["Block 16\n0x4610e4\n0x4610eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461020 | 0x461054 | 0 | 2 |
| 1 | 0x461056 | 0x46105b | 1 | 0 |
| 2 | 0x46105c | 0x461061 | 1 | 2 |
| 3 | 0x461067 | 0x46106c | 1 | 2 |
| 4 | 0x46106e | 0x46106e | 1 | 1 |
| 5 | 0x461070 | 0x461080 | 2 | 2 |
| 6 | 0x461082 | 0x46108b | 1 | 2 |
| 7 | 0x461098 | 0x46109f | 2 | 2 |
| 8 | 0x4610a1 | 0x4610aa | 1 | 2 |
| 9 | 0x4610ac | 0x4610b5 | 2 | 2 |
| 10 | 0x4610b7 | 0x4610be | 1 | 2 |
| 11 | 0x4610c0 | 0x4610c9 | 1 | 2 |
| 12 | 0x4610ec | 0x4610f3 | 3 | 0 |
| 13 | 0x46108d | 0x461094 | 1 | 2 |
| 14 | 0x4610cb | 0x4610da | 3 | 1 |
| 15 | 0x4610dc | 0x4610e2 | 2 | 2 |
| 16 | 0x4610e4 | 0x4610eb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_c` | local | 12 |
| `cVar2` | local | 3 |
| `puVar1` | local | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568dd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x59f120, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00461020["FUN_00461020"]
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_00461020
    FUN_00568dd0_callee["FUN_00568dd0"]
    FUN_00461020 -->|"call"| FUN_00568dd0_callee
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_00461020 -->|"call"| FUN_006d1180_callee
    FUN_005df100_callee["FUN_005df100"]
    FUN_00461020 -->|"call"| FUN_005df100_callee
    FUN_0059f120_callee["FUN_0059f120"]
    FUN_00461020 -->|"call"| FUN_0059f120_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00461020 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00461020 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c7` | `—` | `0x4619c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00568dd0` | `—` | `0x568dd0` | `0x461043` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x461084` | No | No |  |
| `FUN_005df100` | `—` | `0x5df100` | `0x4610a3` | No | No |  |
| `FUN_0059f120` | `—` | `0x59f120` | `0x4610c2` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x4610cc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4610da` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4620e1` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4628ea` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
