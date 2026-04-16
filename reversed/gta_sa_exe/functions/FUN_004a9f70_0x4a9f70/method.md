# Function: `FUN_004a9f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9f70` |
| **Signature** | `undefined FUN_004a9f70(void)` |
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
    BB0["Block 0\n0x4a9f70\n0x4a9f74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9f70 | 0x4a9f74 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4096e1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9f70["FUN_004a9f70"]
    FUN_004a9470_caller["FUN_004a9470"]
    FUN_004a9470_caller --> FUN_004a9f70
    FUN_004a9500_caller["FUN_004a9500"]
    FUN_004a9500_caller --> FUN_004a9f70
    FUN_004a9090_caller["FUN_004a9090"]
    FUN_004a9090_caller --> FUN_004a9f70
    FUN_004096e1_callee["FUN_004096e1"]
    FUN_004a9f70 -->|"call"| FUN_004096e1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9470` | `—` | `0x4a9470` |
| `FUN_004a9500` | `—` | `0x4a9500` |
| `FUN_004a9090` | `—` | `0x4a9090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004096e1` | `—` | `0x4096e1` | `0x4a9f74` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9567` | FUN_004a9500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9093` | FUN_004a9090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94b7` | FUN_004a9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
