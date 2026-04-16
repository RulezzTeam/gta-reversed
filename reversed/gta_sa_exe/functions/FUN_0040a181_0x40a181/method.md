# Function: `FUN_0040a181`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a181` |
| **Signature** | `undefined FUN_0040a181(void)` |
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
    BB0["Block 0\n0x40a181\n0x40a187"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a181 | 0x40a187 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73d1e6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a181["FUN_0040a181"]
    thunk_FUN_0040a181_caller["thunk_FUN_0040a181"]
    thunk_FUN_0040a181_caller --> FUN_0040a181
    FUN_0073d1e6_callee["FUN_0073d1e6"]
    FUN_0040a181 -->|"call"| FUN_0073d1e6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040a181` | `—` | `0x73d1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073d1e6` | `—` | `0x73d1e6` | `0x40a187` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73d1e1` | thunk_FUN_0040a181 | — | UNCONDITIONAL_CALL | Yes | Yes |
