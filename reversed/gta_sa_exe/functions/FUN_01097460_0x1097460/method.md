# Function: `FUN_01097460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097460` |
| **Signature** | `undefined FUN_01097460(void)` |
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
    BB0["Block 0\n0x1097460\n0x109748e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097460 | 0x109748e | 0 | 0 |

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
| call_arg | callee: (ram, 0x1097730, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097460["FUN_01097460"]
    FUN_011376d0_caller["FUN_011376d0"]
    FUN_011376d0_caller --> FUN_01097460
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_01097460
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01097460 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_01097460 -->|"call"| iterator__operator__callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01097460 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011376d0` | `—` | `0x11376d0` |
| `FUN_01097150` | `—` | `0x1097150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1097478` | No | No |  |
| `iterator::operator+` | `iterator` | `0x1097730` | `0x109747f` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1097486` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109731c` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11376fb` | FUN_011376d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
