# Function: `FUN_014c112d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c112d` |
| **Signature** | `undefined FUN_014c112d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14c112d\n0x14c112e"]
    BB1["Block 1\n0x14c1132\n0x14c1136"]
    BB2["Block 2\n0x14c1145\n0x14c1146"]
    BB3["Block 3\n0x14c1138\n0x14c113c"]
    BB4["Block 4\n0x14c113e\n0x14c113e"]
    BB5["Block 5\n0x14c1140\n0x14c1143"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c112d | 0x14c112e | 0 | 1 |
| 1 | 0x14c1132 | 0x14c1136 | 2 | 2 |
| 2 | 0x14c1145 | 0x14c1146 | 1 | 0 |
| 3 | 0x14c1138 | 0x14c113c | 1 | 2 |
| 4 | 0x14c113e | 0x14c113e | 1 | 1 |
| 5 | 0x14c1140 | 0x14c1143 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c112d["FUN_014c112d"]
    FUN_014c1076_caller["FUN_014c1076"]
    FUN_014c1076_caller --> FUN_014c112d
    FUN_014c1029_caller["FUN_014c1029"]
    FUN_014c1029_caller --> FUN_014c112d
    None_callee[""]
    FUN_014c112d --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1076` | `—` | `0x14c1076` |
| `FUN_014c1029` | `—` | `0x14c1029` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14c113e` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c103e` | FUN_014c1029 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c104d` | FUN_014c1029 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c10e5` | FUN_014c1076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c10f6` | FUN_014c1076 | — | UNCONDITIONAL_CALL | Yes | Yes |
