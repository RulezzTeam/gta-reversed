# Function: `FUN_0071db80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71db80` |
| **Signature** | `undefined FUN_0071db80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x71db80\n0x71db92"]
    BB1["Block 1\n0x71db94\n0x71dba3"]
    BB2["Block 2\n0x71dba5\n0x71dbb4"]
    BB3["Block 3\n0x71dbb6\n0x71dbc5"]
    BB4["Block 4\n0x71dbc7\n0x71dbcc"]
    BB5["Block 5\n0x71dbcd\n0x71dc14"]
    BB6["Block 6\n0x71dc16\n0x71dc3b"]
    BB7["Block 7\n0x71dc3d\n0x71dc6c"]
    BB8["Block 8\n0x71dc6e\n0x71dc77"]
    BB9["Block 9\n0x71dc78\n0x71dc95"]
    BB10["Block 10\n0x71dbc7\n0x71dbcc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71db80 | 0x71db92 | 0 | 2 |
| 1 | 0x71db94 | 0x71dba3 | 1 | 2 |
| 2 | 0x71dba5 | 0x71dbb4 | 1 | 2 |
| 3 | 0x71dbb6 | 0x71dbc5 | 1 | 2 |
| 4 | 0x71dbc7 | 0x71dbcc | 1 | 0 |
| 5 | 0x71dbcd | 0x71dc14 | 4 | 2 |
| 6 | 0x71dc16 | 0x71dc3b | 1 | 2 |
| 7 | 0x71dc3d | 0x71dc6c | 1 | 2 |
| 8 | 0x71dc6e | 0x71dc77 | 1 | 0 |
| 9 | 0x71dc78 | 0x71dc95 | 1 | 0 |
| 10 | 0x71dbc7 | 0x71dbcc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x71db30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x71db30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071db80["FUN_0071db80"]
    FUN_0071e13a_caller["FUN_0071e13a"]
    FUN_0071e13a_caller --> FUN_0071db80
    FUN_0071db30_callee["FUN_0071db30"]
    FUN_0071db80 -->|"call"| FUN_0071db30_callee
    FUN_0071db30_callee["FUN_0071db30"]
    FUN_0071db80 -->|"call"| FUN_0071db30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071e13a` | `—` | `0x71e13a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071db30` | `—` | `0x71db30` | `0x71dc62` | No | No |  |
| `FUN_0071db30` | `—` | `0x71db30` | `0x71dc81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71e520` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
