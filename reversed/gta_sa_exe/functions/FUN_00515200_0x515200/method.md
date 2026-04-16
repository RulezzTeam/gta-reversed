# Function: `FUN_00515200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x515200` |
| **Signature** | `undefined FUN_00515200(void)` |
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
    BB0["Block 0\n0x515200\n0x51520a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x515200 | 0x51520a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40479b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00515200["FUN_00515200"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00515200
    FUN_0040479b_callee["FUN_0040479b"]
    FUN_00515200 -->|"call"| FUN_0040479b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040479b` | `—` | `0x40479b` | `0x51520a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b106` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b1c7` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b1fd` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b20b` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b2fc` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b32f` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
