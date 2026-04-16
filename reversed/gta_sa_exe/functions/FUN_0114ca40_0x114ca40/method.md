# Function: `FUN_0114ca40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114ca40` |
| **Signature** | `undefined FUN_0114ca40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x114ca40\n0x114ca6d"]
    BB1["Block 1\n0x114ca84\n0x114ca88"]
    BB2["Block 2\n0x114ca9c\n0x114cae2"]
    BB3["Block 3\n0x114ca6f\n0x114ca9a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114ca40 | 0x114ca6d | 0 | 1 |
| 1 | 0x114ca84 | 0x114ca88 | 2 | 2 |
| 2 | 0x114ca9c | 0x114cae2 | 1 | 0 |
| 3 | 0x114ca6f | 0x114ca9a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114cb70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114ca40["FUN_0114ca40"]
    FUN_0114c920_caller["FUN_0114c920"]
    FUN_0114c920_caller --> FUN_0114ca40
    FUN_0114cb70_callee["FUN_0114cb70"]
    FUN_0114ca40 -->|"call"| FUN_0114cb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c920` | `—` | `0x114c920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114cb70` | `—` | `0x114cb70` | `0x114ca95` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c94b` | FUN_0114c920 | — | UNCONDITIONAL_CALL | Yes | Yes |
