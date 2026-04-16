# Function: `FUN_0079227b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79227b` |
| **Signature** | `undefined FUN_0079227b(void)` |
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
    BB0["Block 0\n0x79227b\n0x7922d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79227b | 0x7922d0 | 0 | 0 |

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
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0079227b["FUN_0079227b"]
    FUN_0079270f_caller["FUN_0079270f"]
    FUN_0079270f_caller --> FUN_0079227b
    FUN_007925f1_caller["FUN_007925f1"]
    FUN_007925f1_caller --> FUN_0079227b
    FUN_007923e2_caller["FUN_007923e2"]
    FUN_007923e2_caller --> FUN_0079227b
    FUN_00792362_caller["FUN_00792362"]
    FUN_00792362_caller --> FUN_0079227b
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079227b
    FUN_0079279c_caller["FUN_0079279c"]
    FUN_0079279c_caller --> FUN_0079227b
    FUN_007922d1_caller["FUN_007922d1"]
    FUN_007922d1_caller --> FUN_0079227b
    FUN_00792c08_caller["FUN_00792c08"]
    FUN_00792c08_caller --> FUN_0079227b
    FUN_0079280e_caller["FUN_0079280e"]
    FUN_0079280e_caller --> FUN_0079227b
    FUN_00792302_caller["FUN_00792302"]
    FUN_00792302_caller --> FUN_0079227b
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_0079227b -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0079227b -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079270f` | `—` | `0x79270f` |
| `FUN_007925f1` | `—` | `0x7925f1` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_00792362` | `—` | `0x792362` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0079279c` | `—` | `0x79279c` |
| `FUN_007922d1` | `—` | `0x7922d1` |
| `FUN_00792c08` | `—` | `0x792c08` |
| `FUN_0079280e` | `—` | `0x79280e` |
| `FUN_00792302` | `—` | `0x792302` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x792298` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7922bd` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792764` | FUN_0079270f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79285b` | FUN_0079280e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792c87` | FUN_00792c08 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7927f1` | FUN_0079279c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79234a` | FUN_00792302 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7923fd` | FUN_007923e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79261f` | FUN_007925f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b9d3` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ba0c` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7922e9` | FUN_007922d1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792371` | FUN_00792362 | — | UNCONDITIONAL_CALL | Yes | Yes |
