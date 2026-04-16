# Function: `FUN_0040685a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40685a` |
| **Signature** | `undefined FUN_0040685a(void)` |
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
    BB0["Block 0\n0x40685a\n0x40685f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40685a | 0x40685f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61ac24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040685a["FUN_0040685a"]
    FUN_0061abe0_caller["FUN_0061abe0"]
    FUN_0061abe0_caller --> FUN_0040685a
    FUN_0061ac24_callee["FUN_0061ac24"]
    FUN_0040685a -->|"call"| FUN_0061ac24_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061abe0` | `—` | `0x61abe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061ac24` | `—` | `0x61ac24` | `0x40685f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ac1f` | FUN_0061abe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
