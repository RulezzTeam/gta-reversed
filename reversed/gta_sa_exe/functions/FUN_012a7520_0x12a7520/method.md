# Function: `FUN_012a7520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7520` |
| **Signature** | `undefined FUN_012a7520(void)` |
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
    BB0["Block 0\n0x12a7520\n0x12a754e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7520 | 0x12a754e | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a7ad0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7520["FUN_012a7520"]
    FUN_012a7220_caller["FUN_012a7220"]
    FUN_012a7220_caller --> FUN_012a7520
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7520 -->|"call"| FUN_011696c0_callee
    FUN_012a7ad0_callee["FUN_012a7ad0"]
    FUN_012a7520 -->|"call"| FUN_012a7ad0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a7520 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7220` | `—` | `0x12a7220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a7538` | No | No |  |
| `FUN_012a7ad0` | `—` | `0x12a7ad0` | `0x12a753f` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a7546` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a722e` | FUN_012a7220 | — | UNCONDITIONAL_CALL | Yes | Yes |
