# Function: `FUN_0113fc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113fc50` |
| **Signature** | `undefined FUN_0113fc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x113fc50\n0x113fc58"]
    BB1["Block 1\n0x113fc61\n0x113fc67"]
    BB2["Block 2\n0x113fc70\n0x113fcb4"]
    BB3["Block 3\n0x113fc69\n0x113fc6e"]
    BB4["Block 4\n0x113fc5a\n0x113fc5f"]
    BB5["Block 5\n0x113fcb7\n0x113fcba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113fc50 | 0x113fc58 | 0 | 2 |
| 1 | 0x113fc61 | 0x113fc67 | 1 | 2 |
| 2 | 0x113fc70 | 0x113fcb4 | 1 | 1 |
| 3 | 0x113fc69 | 0x113fc6e | 1 | 1 |
| 4 | 0x113fc5a | 0x113fc5f | 1 | 1 |
| 5 | 0x113fcb7 | 0x113fcba | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f930, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113fc50["FUN_0113fc50"]
    FUN_012a6280_caller["FUN_012a6280"]
    FUN_012a6280_caller --> FUN_0113fc50
    FUN_0113f930_callee["FUN_0113f930"]
    FUN_0113fc50 -->|"call"| FUN_0113f930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6280` | `—` | `0x12a6280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f930` | `—` | `0x113f930` | `0x113fca9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a62d0` | FUN_012a6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
