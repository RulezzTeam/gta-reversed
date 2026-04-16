# Function: `FUN_00407615`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407615` |
| **Signature** | `undefined FUN_00407615(void)` |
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
    BB0["Block 0\n0x407615\n0x407628"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407615 | 0x407628 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x59eeb7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407615["FUN_00407615"]
    FUN_0059eeb0_caller["FUN_0059eeb0"]
    FUN_0059eeb0_caller --> FUN_00407615
    None_callee[""]
    FUN_00407615 -->|"call"| None_callee
    None_callee[""]
    FUN_00407615 -->|"call"| None_callee
    FUN_0059eeb7_callee["FUN_0059eeb7"]
    FUN_00407615 -->|"call"| FUN_0059eeb7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059eeb0` | `—` | `0x59eeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407625` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407625` | No | No |  |
| `FUN_0059eeb7` | `—` | `0x59eeb7` | `0x407628` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59eeb2` | FUN_0059eeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
