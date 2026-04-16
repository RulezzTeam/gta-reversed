# Function: `FUN_005fa020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa020` |
| **Signature** | `undefined FUN_005fa020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa020\n0x5fa041"]
    BB1["Block 1\n0x5fa047\n0x5fa060"]
    BB2["Block 2\n0x5fa065\n0x5fa08b"]
    BB3["Block 3\n0x5fa08d\n0x5fa095"]
    BB4["Block 4\n0x5fa097\n0x5fa0f7"]
    BB5["Block 5\n0x5fa0fc\n0x5fa110"]
    BB6["Block 6\n0x5fa119\n0x5fa12a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa020 | 0x5fa041 | 0 | 2 |
| 1 | 0x5fa047 | 0x5fa060 | 1 | 1 |
| 2 | 0x5fa065 | 0x5fa08b | 2 | 2 |
| 3 | 0x5fa08d | 0x5fa095 | 1 | 2 |
| 4 | 0x5fa097 | 0x5fa0f7 | 1 | 1 |
| 5 | 0x5fa0fc | 0x5fa110 | 3 | 2 |
| 6 | 0x5fa119 | 0x5fa12a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 12 |
| `iStack_48` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_4c` | local | 3 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x65fed0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x65ff60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa020["FUN_005fa020"]
    FUN_005fb390_caller["FUN_005fb390"]
    FUN_005fb390_caller --> FUN_005fa020
    _rand_callee["_rand"]
    FUN_005fa020 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005fa020 -->|"call"| FUN_00821b40_callee
    FUN_0065fed0_callee["FUN_0065fed0"]
    FUN_005fa020 -->|"call"| FUN_0065fed0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fa020 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fa020 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fa020 -->|"call"| FUN_0061a3a0_callee
    FUN_0065ff60_callee["FUN_0065ff60"]
    FUN_005fa020 -->|"call"| FUN_0065ff60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb390` | `—` | `0x5fb390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5fa065` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5fa083` | No | No |  |
| `FUN_0065fed0` | `—` | `0x65fed0` | `0x5fa0ab` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fa0b8` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fa0d5` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fa0e6` | No | No |  |
| `FUN_0065ff60` | `—` | `0x65ff60` | `0x5fa0f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb42d` | FUN_005fb390 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fa020 | — | READ | Yes | Yes |
