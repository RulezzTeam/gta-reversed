# Function: `FUN_0050cbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cbf0` |
| **Signature** | `undefined FUN_0050cbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x50cbf0\n0x50cbf9"]
    BB1["Block 1\n0x50cc34\n0x50cc34"]
    BB2["Block 2\n0x50cc27\n0x50cc2f"]
    BB3["Block 3\n0x50cc1a\n0x50cc22"]
    BB4["Block 4\n0x50cc0d\n0x50cc15"]
    BB5["Block 5\n0x50cc00\n0x50cc08"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cbf0 | 0x50cbf9 | 0 | 5 |
| 1 | 0x50cc34 | 0x50cc34 | 1 | 0 |
| 2 | 0x50cc27 | 0x50cc2f | 1 | 0 |
| 3 | 0x50cc1a | 0x50cc22 | 1 | 0 |
| 4 | 0x50cc0d | 0x50cc15 | 1 | 0 |
| 5 | 0x50cc00 | 0x50cc08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cbf0["FUN_0050cbf0"]
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0050cbf0
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cbf0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cbf0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cbf0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cbf0 -->|"call"| FUN_0050cb60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cc08` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cc15` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cc22` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cc2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522a40` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
