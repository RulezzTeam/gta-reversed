# Function: `FUN_004ceb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ceb40` |
| **Signature** | `undefined FUN_004ceb40(void)` |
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
    BB0["Block 0\n0x4ceb40\n0x4ceb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ceb40 | 0x4ceb5c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cea80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ceb40["FUN_004ceb40"]
    FUN_004d4330_caller["FUN_004d4330"]
    FUN_004d4330_caller --> FUN_004ceb40
    FUN_004d3aa0_caller["FUN_004d3aa0"]
    FUN_004d3aa0_caller --> FUN_004ceb40
    FUN_004d3b30_caller["FUN_004d3b30"]
    FUN_004d3b30_caller --> FUN_004ceb40
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_004ceb40 -->|"call"| FUN_004cea80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4330` | `—` | `0x4d4330` |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` |
| `FUN_004d3b30` | `—` | `0x4d3b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x4ceb57` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3b1e` | FUN_004d3aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3b71` | FUN_004d3b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4402` | FUN_004d4330 | — | UNCONDITIONAL_CALL | Yes | Yes |
