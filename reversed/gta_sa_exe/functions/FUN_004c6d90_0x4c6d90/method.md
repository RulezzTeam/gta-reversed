# Function: `FUN_004c6d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6d90` |
| **Signature** | `undefined FUN_004c6d90(void)` |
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
    BB0["Block 0\n0x4c6d90\n0x4c6d92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6d90 | 0x4c6d92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40382d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6d90["FUN_004c6d90"]
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_004c6d90
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> FUN_004c6d90
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_004c6d90
    FUN_0040382d_callee["FUN_0040382d"]
    FUN_004c6d90 -->|"call"| FUN_0040382d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_005e4880` | `—` | `0x5e4880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040382d` | `—` | `0x40382d` | `0x4c6d92` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7189` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6f86` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e49e8` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7364` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
