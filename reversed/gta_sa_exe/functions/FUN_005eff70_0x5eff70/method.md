# Function: `FUN_005eff70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eff70` |
| **Signature** | `undefined FUN_005eff70(void)` |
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
    BB0["Block 0\n0x5eff70\n0x5eff76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eff70 | 0x5eff76 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e3f70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eff70["FUN_005eff70"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_005eff70
    FUN_01566f50_caller["FUN_01566f50"]
    FUN_01566f50_caller --> FUN_005eff70
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005eff70
    FUN_004e3f70_callee["FUN_004e3f70"]
    FUN_005eff70 -->|"call"| FUN_004e3f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_01566f50` | `—` | `0x1566f50` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3f70` | `—` | `0x4e3f70` | `0x5eff76` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620ab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477759` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46889e` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ad1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba9d` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566f76` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
