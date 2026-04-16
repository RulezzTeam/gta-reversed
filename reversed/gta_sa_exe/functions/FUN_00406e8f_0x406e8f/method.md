# Function: `FUN_00406e8f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406e8f` |
| **Signature** | `undefined FUN_00406e8f(void)` |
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
    BB0["Block 0\n0x406e8f\n0x406e95"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406e8f | 0x406e95 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x603afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406e8f["FUN_00406e8f"]
    FUN_00603af0_caller["FUN_00603af0"]
    FUN_00603af0_caller --> FUN_00406e8f
    FUN_00603afc_callee["FUN_00603afc"]
    FUN_00406e8f -->|"call"| FUN_00603afc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00603af0` | `—` | `0x603af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00603afc` | `—` | `0x603afc` | `0x406e95` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x603af7` | FUN_00603af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
