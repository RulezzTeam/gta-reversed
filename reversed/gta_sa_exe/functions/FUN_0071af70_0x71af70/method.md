# Function: `FUN_0071af70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71af70` |
| **Signature** | `undefined FUN_0071af70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x71af70\n0x71af79"]
    BB1["Block 1\n0x71af7b\n0x71af8a"]
    BB2["Block 2\n0x71af8c\n0x71af93"]
    BB3["Block 3\n0x71af95\n0x71af9a"]
    BB4["Block 4\n0x71afa1\n0x71afa1"]
    BB5["Block 5\n0x71af9c\n0x71af9f"]
    BB6["Block 6\n0x71afa4\n0x71afb1"]
    BB7["Block 7\n0x71afb8\n0x71afb9"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71af70 | 0x71af79 | 0 | 2 |
| 1 | 0x71af7b | 0x71af8a | 1 | 2 |
| 2 | 0x71af8c | 0x71af93 | 1 | 2 |
| 3 | 0x71af95 | 0x71af9a | 1 | 2 |
| 4 | 0x71afa1 | 0x71afa1 | 1 | 1 |
| 5 | 0x71af9c | 0x71af9f | 1 | 1 |
| 6 | 0x71afa4 | 0x71afb1 | 2 | 1 |
| 7 | 0x71afb8 | 0x71afb9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ee0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071af70["FUN_0071af70"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_0071af70
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0071af70
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071af70 -->|"call"| FUN_00506ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71afac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5490a9` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a9c9` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
