# Function: `FUN_00cbecb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbecb0` |
| **Signature** | `undefined FUN_00cbecb0(void)` |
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
    BB0["Block 0\n0xcbecb0\n0xcbecb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbecb0 | 0xcbecb7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbecb0["FUN_00cbecb0"]
    FUN_00cbe630_caller["FUN_00cbe630"]
    FUN_00cbe630_caller --> FUN_00cbecb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbe630` | `—` | `0xcbe630` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe67a` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
