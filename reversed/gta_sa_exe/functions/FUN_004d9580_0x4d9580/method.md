# Function: `FUN_004d9580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9580` |
| **Signature** | `undefined FUN_004d9580(void)` |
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
    BB0["Block 0\n0x4d9580\n0x4d9586"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9580 | 0x4d9586 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9580["FUN_004d9580"]
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_004d9580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea010` | `—` | `0x4ea010` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea087` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea1be` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea1f9` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
