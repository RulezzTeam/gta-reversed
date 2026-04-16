# Function: `FUN_0049cd50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cd50` |
| **Signature** | `undefined FUN_0049cd50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49cd50\n0x49cd59"]
    BB1["Block 1\n0x49cd63\n0x49cd63"]
    BB2["Block 2\n0x49cd65\n0x49cd6f"]
    BB3["Block 3\n0x49cd88\n0x49cd9f"]
    BB4["Block 4\n0x49cd75\n0x49cd86"]
    BB5["Block 5\n0x49cd87\n0x49cd87"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cd50 | 0x49cd59 | 0 | 2 |
| 1 | 0x49cd63 | 0x49cd63 | 2 | 2 |
| 2 | 0x49cd65 | 0x49cd6f | 1 | 2 |
| 3 | 0x49cd88 | 0x49cd9f | 1 | 0 |
| 4 | 0x49cd75 | 0x49cd86 | 1 | 1 |
| 5 | 0x49cd87 | 0x49cd87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732380, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x732380, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049cd50["FUN_0049cd50"]
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_0049cd50
    FUN_00732380_callee["FUN_00732380"]
    FUN_0049cd50 -->|"call"| FUN_00732380_callee
    FUN_00732380_callee["FUN_00732380"]
    FUN_0049cd50 -->|"call"| FUN_00732380_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533d30` | `—` | `0x533d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732380` | `—` | `0x732380` | `0x49cd7e` | No | No |  |
| `FUN_00732380` | `—` | `0x732380` | `0x49cd96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533dce` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
