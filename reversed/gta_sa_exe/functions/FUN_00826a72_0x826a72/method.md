# Function: `FUN_00826a72`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826a72` |
| **Signature** | `undefined FUN_00826a72(void)` |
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
    BB0["Block 0\n0x826a72\n0x826a9e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826a72 | 0x826a9e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00826a72["FUN_00826a72"]
    FUN_00823b76_caller["FUN_00823b76"]
    FUN_00823b76_caller --> FUN_00826a72
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823b76` | `—` | `0x823b76` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823b9f` | FUN_00823b76 | — | COMPUTED_CALL | Yes | Yes |
| `0x8a5a18` | — | — | DATA | No | Yes |
