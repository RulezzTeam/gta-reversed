# Function: `FUN_005dde87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dde87` |
| **Signature** | `undefined FUN_005dde87(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dde87\n0x5dde8b"]
    BB1["Block 1\n0x5dde8d\n0x5dde8e"]
    BB2["Block 2\n0x5dde93\n0x5dde9b"]
    BB3["Block 3\n0x5dde9d\n0x5dde9e"]
    BB4["Block 4\n0x5ddea3\n0x5ddea4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dde87 | 0x5dde8b | 0 | 2 |
| 1 | 0x5dde8d | 0x5dde8e | 1 | 1 |
| 2 | 0x5dde93 | 0x5dde9b | 2 | 2 |
| 3 | 0x5dde9d | 0x5dde9e | 1 | 1 |
| 4 | 0x5ddea3 | 0x5ddea4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dde87["FUN_005dde87"]
    FUN_00403cdd_caller["FUN_00403cdd"]
    FUN_00403cdd_caller --> FUN_005dde87
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005dde87 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005dde87 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403cdd` | `—` | `0x403cdd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5dde8e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5dde9e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403ce3` | FUN_00403cdd | — | UNCONDITIONAL_CALL | Yes | Yes |
