# Function: `FUN_0044d2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d2d0` |
| **Signature** | `undefined FUN_0044d2d0(void)` |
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
    BB0["Block 0\n0x44d2d0\n0x44d2d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d2d0 | 0x44d2d0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044d2d0["FUN_0044d2d0"]
    FUN_005b423f_caller["FUN_005b423f"]
    FUN_005b423f_caller --> FUN_0044d2d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b423f` | `—` | `0x5b423f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b436b` | FUN_005b423f | — | UNCONDITIONAL_CALL | Yes | Yes |
