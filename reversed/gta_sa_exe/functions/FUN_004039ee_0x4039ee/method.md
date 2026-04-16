# Function: `FUN_004039ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4039ee` |
| **Signature** | `undefined FUN_004039ee(void)` |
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
    BB0["Block 0\n0x4039ee\n0x403a01"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4039ee | 0x403a01 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x65fb67, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004039ee["FUN_004039ee"]
    FUN_0065fb60_caller["FUN_0065fb60"]
    FUN_0065fb60_caller --> FUN_004039ee
    None_callee[""]
    FUN_004039ee -->|"call"| None_callee
    None_callee[""]
    FUN_004039ee -->|"call"| None_callee
    FUN_0065fb67_callee["FUN_0065fb67"]
    FUN_004039ee -->|"call"| FUN_0065fb67_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065fb60` | `—` | `0x65fb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4039fe` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4039fe` | No | No |  |
| `FUN_0065fb67` | `—` | `0x65fb67` | `0x403a01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65fb62` | FUN_0065fb60 | — | UNCONDITIONAL_CALL | Yes | Yes |
