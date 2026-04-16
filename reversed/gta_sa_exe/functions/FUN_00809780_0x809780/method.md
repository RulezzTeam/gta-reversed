# Function: `FUN_00809780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809780` |
| **Signature** | `undefined FUN_00809780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x809780\n0x809787"]
    BB1["Block 1\n0x809787\n0x809787"]
    BB2["Block 2\n0x80978b\n0x809799"]
    BB3["Block 3\n0x809799\n0x809799"]
    BB4["Block 4\n0x80979b\n0x8097a9"]
    BB5["Block 5\n0x8097ab\n0x8097ca"]
    BB6["Block 6\n0x8097ce\n0x8097cf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809780 | 0x809787 | 0 | 1 |
| 1 | 0x809787 | 0x809787 | 2 | 2 |
| 2 | 0x80978b | 0x809799 | 1 | 1 |
| 3 | 0x809799 | 0x809799 | 2 | 2 |
| 4 | 0x80979b | 0x8097a9 | 1 | 1 |
| 5 | 0x8097ab | 0x8097ca | 1 | 1 |
| 6 | 0x8097ce | 0x8097cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809780, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00809780["FUN_00809780"]
    FUN_00809550_caller["FUN_00809550"]
    FUN_00809550_caller --> FUN_00809780
    FUN_00809780_caller["FUN_00809780"]
    FUN_00809780_caller --> FUN_00809780
    None_callee[""]
    FUN_00809780 --->|"indirect"| None_callee
    FUN_00809780_callee["FUN_00809780"]
    FUN_00809780 -->|"call"| FUN_00809780_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00809550` | `—` | `0x809550` |
| `FUN_00809780` | `—` | `0x809780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80979f` | Yes | No |  |
| `FUN_00809780` | `—` | `0x809780` | `0x8097ba` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8096a2` | FUN_00809550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8097ba` | FUN_00809780 | — | UNCONDITIONAL_CALL | Yes | Yes |
