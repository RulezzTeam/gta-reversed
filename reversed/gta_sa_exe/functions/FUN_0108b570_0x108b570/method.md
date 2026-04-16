# Function: `FUN_0108b570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b570` |
| **Signature** | `undefined FUN_0108b570(void)` |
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
    BB0["Block 0\n0x108b570\n0x108b583"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b570 | 0x108b583 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b570["FUN_0108b570"]
    FUN_0108a570_caller["FUN_0108a570"]
    FUN_0108a570_caller --> FUN_0108b570
    FUN_0108b540_caller["FUN_0108b540"]
    FUN_0108b540_caller --> FUN_0108b570
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a570` | `—` | `0x108a570` |
| `FUN_0108b540` | `—` | `0x108b540` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a630` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a699` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a6bf` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b54a` | FUN_0108b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
