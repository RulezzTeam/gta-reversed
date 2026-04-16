# Function: `FUN_005cf880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf880` |
| **Signature** | `undefined FUN_005cf880(void)` |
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
    BB0["Block 0\n0x5cf880\n0x5cf880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf880 | 0x5cf880 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf880["FUN_005cf880"]
    FUN_005cf6d0_caller["FUN_005cf6d0"]
    FUN_005cf6d0_caller --> FUN_005cf880
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf6f9` | FUN_005cf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf6c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
