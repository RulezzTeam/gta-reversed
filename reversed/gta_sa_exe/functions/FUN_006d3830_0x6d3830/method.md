# Function: `FUN_006d3830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3830` |
| **Signature** | `undefined FUN_006d3830(void)` |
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
    BB0["Block 0\n0x6d3830\n0x6d384e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3830 | 0x6d384e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c53c0, 8) |
| call_arg | callee: (ram, 0x408121, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3830["FUN_006d3830"]
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_006d3830
    FUN_004c53c0_callee["FUN_004c53c0"]
    FUN_006d3830 -->|"call"| FUN_004c53c0_callee
    FUN_00408121_callee["FUN_00408121"]
    FUN_006d3830 -->|"call"| FUN_00408121_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `—` | `0x4c53c0` | `0x6d3842` | No | No |  |
| `FUN_00408121` | `—` | `0x408121` | `0x6d384e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3300` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3327` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3331` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e333b` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e33b4` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
