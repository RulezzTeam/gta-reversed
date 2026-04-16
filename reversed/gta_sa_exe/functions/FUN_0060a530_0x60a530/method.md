# Function: `FUN_0060a530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a530` |
| **Signature** | `undefined FUN_0060a530(void)` |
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
    BB0["Block 0\n0x60a530\n0x60a532"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a530 | 0x60a532 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406b3e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a530["FUN_0060a530"]
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_0060a530
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_0060a530
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0060a530
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_0060a530
    FUN_00406b3e_callee["FUN_00406b3e"]
    FUN_0060a530 -->|"call"| FUN_00406b3e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00618f50` | `—` | `0x618f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406b3e` | `—` | `0x406b3e` | `0x60a532` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618fc7` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0762` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456562` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44213f` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
