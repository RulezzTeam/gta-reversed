# Function: `FUN_00792230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792230` |
| **Signature** | `undefined FUN_00792230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x792230\n0x79227a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792230 | 0x79227a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76ec4d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00792230["FUN_00792230"]
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00792230
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00792230
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_00792230 -->|"call"| FUN_00825bd3_callee
    FUN_0076ec4d_callee["FUN_0076ec4d"]
    FUN_00792230 -->|"call"| FUN_0076ec4d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x79224c` | No | No |  |
| `FUN_0076ec4d` | `—` | `0x76ec4d` | `0x792271` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7967e7` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79685b` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b921` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
