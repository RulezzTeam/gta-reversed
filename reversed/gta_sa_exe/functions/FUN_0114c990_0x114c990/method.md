# Function: `FUN_0114c990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c990` |
| **Signature** | `undefined FUN_0114c990(void)` |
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
    BB0["Block 0\n0x114c990\n0x114c993"]
    BB1["Block 1\n0x114c9a0\n0x114c9a6"]
    BB2["Block 2\n0x114c9b6\n0x114c9b7"]
    BB3["Block 3\n0x114c995\n0x114c9b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c990 | 0x114c993 | 0 | 1 |
| 1 | 0x114c9a0 | 0x114c9a6 | 2 | 2 |
| 2 | 0x114c9b6 | 0x114c9b7 | 1 | 0 |
| 3 | 0x114c995 | 0x114c9b4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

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
| call_arg | callee: (ram, 0x114ca00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c990["FUN_0114c990"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_0114c990
    FUN_0114ca00_callee["FUN_0114ca00"]
    FUN_0114c990 -->|"call"| FUN_0114ca00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114ca00` | `—` | `0x114ca00` | `0x114c9af` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c76e` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c7fe` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
