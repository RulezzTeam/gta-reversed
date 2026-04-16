# Function: `FUN_0040808c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40808c` |
| **Signature** | `undefined FUN_0040808c(void)` |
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
    BB0["Block 0\n0x40808c\n0x408091"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40808c | 0x408091 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50e49e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040808c["FUN_0040808c"]
    FUN_0050e490_caller["FUN_0050e490"]
    FUN_0050e490_caller --> FUN_0040808c
    FUN_0050e49e_callee["FUN_0050e49e"]
    FUN_0040808c -->|"call"| FUN_0050e49e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050e490` | `—` | `0x50e490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050e49e` | `—` | `0x50e49e` | `0x408091` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e499` | FUN_0050e490 | — | UNCONDITIONAL_CALL | Yes | Yes |
