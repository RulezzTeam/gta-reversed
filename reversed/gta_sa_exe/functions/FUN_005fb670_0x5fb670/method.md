# Function: `FUN_005fb670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb670` |
| **Signature** | `undefined FUN_005fb670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb670\n0x5fb696"]
    BB1["Block 1\n0x5fb69c\n0x5fb6ab"]
    BB2["Block 2\n0x5fb6cf\n0x5fb6d9"]
    BB3["Block 3\n0x5fb6e1\n0x5fb6e5"]
    BB4["Block 4\n0x5fb6e7\n0x5fb750"]
    BB5["Block 5\n0x5fb755\n0x5fb769"]
    BB6["Block 6\n0x5fb76f\n0x5fb782"]
    BB7["Block 7\n0x5fb6ad\n0x5fb6ce"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb670 | 0x5fb696 | 0 | 2 |
| 1 | 0x5fb69c | 0x5fb6ab | 1 | 2 |
| 2 | 0x5fb6cf | 0x5fb6d9 | 1 | 1 |
| 3 | 0x5fb6e1 | 0x5fb6e5 | 2 | 2 |
| 4 | 0x5fb6e7 | 0x5fb750 | 1 | 1 |
| 5 | 0x5fb755 | 0x5fb769 | 2 | 2 |
| 6 | 0x5fb76f | 0x5fb782 | 2 | 0 |
| 7 | 0x5fb6ad | 0x5fb6ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_5c` | local | 3 |
| `iStack_c` | local | 12 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `puStack_10` | local | 10 |
| `pvStack_14` | local | 11 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7a60, 8) |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x620ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb670["FUN_005fb670"]
    FUN_005fc070_caller["FUN_005fc070"]
    FUN_005fc070_caller --> FUN_005fb670
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_005fb670
    FUN_005f7a60_callee["FUN_005f7a60"]
    FUN_005fb670 -->|"call"| FUN_005f7a60_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fb670 -->|"call"| FUN_005fa130_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_005fb670 -->|"call"| FUN_00620e30_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fb670 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fb670 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fb670 -->|"call"| FUN_0061a3a0_callee
    FUN_00620ef0_callee["FUN_00620ef0"]
    FUN_005fb670 -->|"call"| FUN_00620ef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc070` | `—` | `0x5fc070` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7a60` | `—` | `0x5f7a60` | `0x5fb6a1` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fb6b5` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x5fb6f6` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fb707` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fb729` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fb73f` | No | No |  |
| `FUN_00620ef0` | `—` | `0x620ef0` | `0x5fb750` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc0d2` | FUN_005fc070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc008` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
