# Function: `FUN_00610f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610f40` |
| **Signature** | `undefined FUN_00610f40(void)` |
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
    BB0["Block 0\n0x610f40\n0x610f42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610f40 | 0x610f42 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00610f40["FUN_00610f40"]
    FUN_0060fbd0_caller["FUN_0060fbd0"]
    FUN_0060fbd0_caller --> FUN_00610f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60fc1d` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff75` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
