# Function: `FUN_00506db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506db0` |
| **Signature** | `undefined FUN_00506db0(void)` |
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
    BB0["Block 0\n0x506db0\n0x506dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506db0 | 0x506dbc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506db0["FUN_00506db0"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00506db0
    FUN_0053e580_caller["FUN_0053e580"]
    FUN_0053e580_caller --> FUN_00506db0
    FUN_004ef510_callee["FUN_004ef510"]
    FUN_00506db0 -->|"call"| FUN_004ef510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0053e580` | `—` | `0x53e580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef510` | `—` | `0x4ef510` | `0x506db7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c798` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e59b` | FUN_0053e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
