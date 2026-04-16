# Function: `FUN_012aa520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa520` |
| **Signature** | `undefined FUN_012aa520(void)` |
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
    BB0["Block 0\n0x12aa520\n0x12aa54e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa520 | 0x12aa54e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8fd0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa520["FUN_012aa520"]
    FUN_012aa3d0_caller["FUN_012aa3d0"]
    FUN_012aa3d0_caller --> FUN_012aa520
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012aa520 -->|"call"| FUN_011696c0_callee
    FUN_012a8fd0_callee["FUN_012a8fd0"]
    FUN_012aa520 -->|"call"| FUN_012a8fd0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012aa520 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa3d0` | `—` | `0x12aa3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12aa538` | No | No |  |
| `FUN_012a8fd0` | `—` | `0x12a8fd0` | `0x12aa53f` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12aa546` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa408` | FUN_012aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa41f` | FUN_012aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa432` | FUN_012aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
