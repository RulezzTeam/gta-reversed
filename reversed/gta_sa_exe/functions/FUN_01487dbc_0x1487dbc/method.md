# Function: `FUN_01487dbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487dbc` |
| **Signature** | `undefined FUN_01487dbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1487dbc\n0x1487dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487dbc | 0x1487dcc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487dbc["FUN_01487dbc"]
    FUN_0148518c_caller["FUN_0148518c"]
    FUN_0148518c_caller --> FUN_01487dbc
    FUN_01487d9c_caller["FUN_01487d9c"]
    FUN_01487d9c_caller --> FUN_01487dbc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148518c` | `—` | `0x148518c` |
| `FUN_01487d9c` | `—` | `0x1487d9c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14851aa` | FUN_0148518c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487da4` | FUN_01487d9c | — | UNCONDITIONAL_CALL | Yes | Yes |
