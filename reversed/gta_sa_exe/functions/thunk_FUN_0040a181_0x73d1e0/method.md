# Function: `thunk_FUN_0040a181`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d1e0` |
| **Signature** | `undefined thunk_FUN_0040a181(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a181` @ `0x40a181` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d1e1\n0x73d1e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d1e1 | 0x73d1e1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a181, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a181["thunk_FUN_0040a181"]
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> thunk_FUN_0040a181
    FUN_0073df00_caller["FUN_0073df00"]
    FUN_0073df00_caller --> thunk_FUN_0040a181
    FUN_0040a181_callee["FUN_0040a181"]
    thunk_FUN_0040a181 -->|"call"| FUN_0040a181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_0073df00` | `—` | `0x73df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a181` | `—` | `0x40a181` | `0x73d1e1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aef92` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e0a9` | FUN_0073df00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e1e3` | FUN_0073df00 | — | UNCONDITIONAL_CALL | Yes | Yes |
