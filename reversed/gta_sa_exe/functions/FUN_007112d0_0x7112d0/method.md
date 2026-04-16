# Function: `FUN_007112d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7112d0` |
| **Signature** | `undefined FUN_007112d0(void)` |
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
    BB0["Block 0\n0x7112d0\n0x7112fb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7112d0 | 0x7112fb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x710bc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007112d0["FUN_007112d0"]
    FUN_00401abc_caller["FUN_00401abc"]
    FUN_00401abc_caller --> FUN_007112d0
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_007112d0 -->|"call"| FUN_0072f420_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_007112d0 -->|"call"| FUN_00571b70_callee
    FUN_00710bc0_callee["FUN_00710bc0"]
    FUN_007112d0 -->|"call"| FUN_00710bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401abc` | `—` | `0x401abc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x7112d0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x7112de` | No | No |  |
| `FUN_00710bc0` | `—` | `0x710bc0` | `0x7112ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ac3` | FUN_00401abc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x72f420` | FUN_0072f420 | FUN_007112d0 | — | UNCONDITIONAL_CALL | No | Yes |
