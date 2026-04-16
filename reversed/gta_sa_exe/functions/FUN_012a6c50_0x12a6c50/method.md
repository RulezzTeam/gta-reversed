# Function: `FUN_012a6c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6c50` |
| **Signature** | `undefined FUN_012a6c50(void)` |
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
    BB0["Block 0\n0x12a6c50\n0x12a6c88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6c50 | 0x12a6c88 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6c50["FUN_012a6c50"]
    FUN_012a6a70_caller["FUN_012a6a70"]
    FUN_012a6a70_caller --> FUN_012a6c50
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a6c50 -->|"call"| FUN_012a75d0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a6c50 -->|"call"| FUN_011696c0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a6c50 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6a70` | `—` | `0x12a6a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a6c5d` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a6c6b` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a6c72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6abd` | FUN_012a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
