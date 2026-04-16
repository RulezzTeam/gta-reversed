# Function: `FUN_005fbb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbb70` |
| **Signature** | `undefined FUN_005fbb70(void)` |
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
    BB0["Block 0\n0x5fbb70\n0x5fbb85"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbb70 | 0x5fbb85 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7200, 8) |
| call_arg | callee: (ram, 0x5fb280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbb70["FUN_005fbb70"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_005fbb70
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005fbb70
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005fbb70
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_005fbb70
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005fbb70
    FUN_005f7200_callee["FUN_005f7200"]
    FUN_005fbb70 -->|"call"| FUN_005f7200_callee
    FUN_005fb280_callee["FUN_005fb280"]
    FUN_005fbb70 -->|"call"| FUN_005fb280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7200` | `—` | `0x5f7200` | `0x5fbb77` | No | No |  |
| `FUN_005fb280` | `—` | `0x5fb280` | `0x5fbb85` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d678` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cef4` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4f7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a267` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662481` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46881d` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49228f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
