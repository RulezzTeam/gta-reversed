# Function: `FUN_005631c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5631c0` |
| **Signature** | `undefined FUN_005631c0(void)` |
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
    BB0["Block 0\n0x5631c0\n0x5631db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5631c0 | 0x5631db | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005631c0["FUN_005631c0"]
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005631c0
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_005631c0
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_005631c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7412e4` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b859` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd6e` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
