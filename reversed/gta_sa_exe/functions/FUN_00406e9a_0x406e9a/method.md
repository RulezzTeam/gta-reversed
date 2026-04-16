# Function: `FUN_00406e9a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406e9a` |
| **Signature** | `undefined FUN_00406e9a(void)` |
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
    BB0["Block 0\n0x406e9a\n0x406e9f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406e9a | 0x406e9f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bc533, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406e9a["FUN_00406e9a"]
    FUN_005bc520_caller["FUN_005bc520"]
    FUN_005bc520_caller --> FUN_00406e9a
    FUN_005bc533_callee["FUN_005bc533"]
    FUN_00406e9a -->|"call"| FUN_005bc533_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc520` | `—` | `0x5bc520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005bc533` | `—` | `0x5bc533` | `0x406e9f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc52e` | FUN_005bc520 | — | UNCONDITIONAL_CALL | Yes | Yes |
