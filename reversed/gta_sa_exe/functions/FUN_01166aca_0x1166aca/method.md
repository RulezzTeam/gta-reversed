# Function: `FUN_01166aca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166aca` |
| **Signature** | `undefined FUN_01166aca(void)` |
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
    BB0["Block 0\n0x1166aca\n0x1166aca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166aca | 0x1166aca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155794e, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166aca["FUN_01166aca"]
    FUN_01154320_caller["FUN_01154320"]
    FUN_01154320_caller --> FUN_01166aca
    FUN_01155d70_caller["FUN_01155d70"]
    FUN_01155d70_caller --> FUN_01166aca
    None_callee[""]
    FUN_01166aca --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154320` | `—` | `0x1154320` |
| `FUN_01155d70` | `—` | `0x1155d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1166aca` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154336` | FUN_01154320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155d86` | FUN_01155d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x155794e` | — | FUN_01166aca | — | INDIRECTION | No | Yes |
