# Function: `FUN_01140a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140a50` |
| **Signature** | `undefined FUN_01140a50(void)` |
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
    BB0["Block 0\n0x1140a50\n0x1140a5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140a50 | 0x1140a5a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140a50["FUN_01140a50"]
    FUN_01135610_caller["FUN_01135610"]
    FUN_01135610_caller --> FUN_01140a50
    FUN_01140b00_caller["FUN_01140b00"]
    FUN_01140b00_caller --> FUN_01140a50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135610` | `—` | `0x1135610` |
| `FUN_01140b00` | `—` | `0x1140b00` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135623` | FUN_01135610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140b2f` | FUN_01140b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1539bec` | — | — | DATA | No | Yes |
