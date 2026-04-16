# Function: `FUN_00642700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642700` |
| **Signature** | `undefined FUN_00642700(void)` |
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
    BB0["Block 0\n0x642700\n0x642755"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642700 | 0x642755 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00642700["FUN_00642700"]
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00642700
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00642700 -->|"call"| FUN_006e3b00_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_00642700 -->|"call"| FUN_004d3aa0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00642700 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644470` | `—` | `0x644470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64272c` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x64273b` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64274e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64492e` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
