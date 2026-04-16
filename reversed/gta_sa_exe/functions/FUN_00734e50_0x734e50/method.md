# Function: `FUN_00734e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734e50` |
| **Signature** | `undefined FUN_00734e50(void)` |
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
    BB0["Block 0\n0x734e50\n0x734e5f"]
    BB1["Block 1\n0x734e5f\n0x734e5f"]
    BB2["Block 2\n0x734e65\n0x734e6d"]
    BB3["Block 3\n0x734e6f\n0x734e7a"]
    BB4["Block 4\n0x734e89\n0x734e8f"]
    BB5["Block 5\n0x734e7c\n0x734e80"]
    BB6["Block 6\n0x734e82\n0x734e88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734e50 | 0x734e5f | 0 | 1 |
| 1 | 0x734e5f | 0x734e5f | 2 | 2 |
| 2 | 0x734e65 | 0x734e6d | 1 | 2 |
| 3 | 0x734e6f | 0x734e7a | 1 | 2 |
| 4 | 0x734e89 | 0x734e8f | 1 | 0 |
| 5 | 0x734e7c | 0x734e80 | 2 | 1 |
| 6 | 0x734e82 | 0x734e88 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734e50["FUN_00734e50"]
    FUN_0058d7d0_caller["FUN_0058d7d0"]
    FUN_0058d7d0_caller --> FUN_00734e50
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_00734e50
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_00734e50
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00734e50 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d7d0` | `—` | `0x58d7d0` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x734e70` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ef67` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e895` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d84b` | FUN_0058d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
