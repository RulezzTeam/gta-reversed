# Function: `FUN_004013e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4013e0` |
| **Signature** | `undefined FUN_004013e0(void)` |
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
    BB0["Block 0\n0x4013e0\n0x4013e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4013e0 | 0x4013e6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437c2e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004013e0["FUN_004013e0"]
    FUN_00437c20_caller["FUN_00437c20"]
    FUN_00437c20_caller --> FUN_004013e0
    FUN_00437c2e_callee["FUN_00437c2e"]
    FUN_004013e0 -->|"call"| FUN_00437c2e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00437c20` | `—` | `0x437c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00437c2e` | `—` | `0x437c2e` | `0x4013e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437c29` | FUN_00437c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
