# Function: `FUN_00506ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ff0` |
| **Signature** | `undefined FUN_00506ff0(void)` |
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
    BB0["Block 0\n0x506ff0\n0x506ff6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ff0 | 0x506ff6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ff0["FUN_00506ff0"]
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_00506ff0
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00506ff0
    FUN_004dd480_callee["FUN_004dd480"]
    FUN_00506ff0 -->|"call"| FUN_004dd480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057c290` | `—` | `0x57c290` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd480` | `—` | `0x4dd480` | `0x506ff6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576bda` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2cd` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
