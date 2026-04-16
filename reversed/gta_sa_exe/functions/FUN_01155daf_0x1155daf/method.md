# Function: `FUN_01155daf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155daf` |
| **Signature** | `undefined FUN_01155daf(void)` |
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
    BB0["Block 0\n0x1155daf\n0x1155dd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155daf | 0x1155dd0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155daf["FUN_01155daf"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01155daf
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11560eb` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156104` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
