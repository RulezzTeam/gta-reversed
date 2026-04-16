# Function: `FUN_00727258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727258` |
| **Signature** | `undefined FUN_00727258(void)` |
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
    BB0["Block 0\n0x727258\n0x727259"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727258 | 0x727259 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727258["FUN_00727258"]
    FUN_00404875_caller["FUN_00404875"]
    FUN_00404875_caller --> FUN_00727258
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404875` | `—` | `0x404875` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x727247` | FUN_00727240 | — | CONDITIONAL_JUMP | No | Yes |
| `0x40487b` | FUN_00404875 | — | UNCONDITIONAL_CALL | Yes | Yes |
