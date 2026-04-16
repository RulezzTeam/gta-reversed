# Function: `FUN_00671510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671510` |
| **Signature** | `undefined FUN_00671510(void)` |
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
    BB0["Block 0\n0x671510\n0x671512"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671510 | 0x671512 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d9d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00671510["FUN_00671510"]
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_00671510
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_00671510
    FUN_00655140_caller["FUN_00655140"]
    FUN_00655140_caller --> FUN_00671510
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_00671510
    FUN_006542e0_caller["FUN_006542e0"]
    FUN_006542e0_caller --> FUN_00671510
    FUN_00673be0_caller["FUN_00673be0"]
    FUN_00673be0_caller --> FUN_00671510
    FUN_0064a5f6_caller["FUN_0064a5f6"]
    FUN_0064a5f6_caller --> FUN_00671510
    FUN_00401d9d_callee["FUN_00401d9d"]
    FUN_00671510 -->|"call"| FUN_00401d9d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_00655140` | `—` | `0x655140` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_006542e0` | `—` | `0x6542e0` |
| `FUN_00673be0` | `—` | `0x673be0` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d9d` | `—` | `0x401d9d` | `0x671512` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4be0f3` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be215` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed23` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf0a7` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654338` | FUN_006542e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655197` | FUN_00655140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654e67` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673c4e` | FUN_00673be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a7a7` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490a29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
