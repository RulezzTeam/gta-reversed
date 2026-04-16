# Function: `FUN_004464c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4464c0` |
| **Signature** | `undefined FUN_004464c0(void)` |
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
    BB0["Block 0\n0x4464c0\n0x4464c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4464c0 | 0x4464c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401473, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004464c0["FUN_004464c0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_004464c0
    FUN_0056e5d0_caller["FUN_0056e5d0"]
    FUN_0056e5d0_caller --> FUN_004464c0
    FUN_00446570_caller["FUN_00446570"]
    FUN_00446570_caller --> FUN_004464c0
    FUN_0056e580_caller["FUN_0056e580"]
    FUN_0056e580_caller --> FUN_004464c0
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_004464c0
    FUN_00401473_callee["FUN_00401473"]
    FUN_004464c0 -->|"call"| FUN_00401473_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_0056e5d0` | `—` | `0x56e5d0` |
| `FUN_00446570` | `—` | `0x446570` |
| `FUN_0056e580` | `—` | `0x56e580` |
| `FUN_00618f50` | `—` | `0x618f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401473` | `—` | `0x401473` | `0x4464c1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f87` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4465d4` | FUN_00446570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446631` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5c3` | FUN_0056e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5fe` | FUN_0056e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
