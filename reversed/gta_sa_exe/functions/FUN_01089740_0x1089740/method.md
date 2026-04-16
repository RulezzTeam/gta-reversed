# Function: `FUN_01089740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089740` |
| **Signature** | `undefined FUN_01089740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1089740\n0x1089747"]
    BB1["Block 1\n0x1089749\n0x1089752"]
    BB2["Block 2\n0x1089756\n0x108975d"]
    BB3["Block 3\n0x108975f\n0x1089769"]
    BB4["Block 4\n0x108976c\n0x1089779"]
    BB5["Block 5\n0x108977f\n0x1089780"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089740 | 0x1089747 | 0 | 2 |
| 1 | 0x1089749 | 0x1089752 | 1 | 2 |
| 2 | 0x1089756 | 0x108975d | 1 | 2 |
| 3 | 0x108975f | 0x1089769 | 1 | 1 |
| 4 | 0x108976c | 0x1089779 | 2 | 1 |
| 5 | 0x108977f | 0x1089780 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01089740["FUN_01089740"]
    FUN_01089920_caller["FUN_01089920"]
    FUN_01089920_caller --> FUN_01089740
    None_callee[""]
    FUN_01089740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089920` | `—` | `0x1089920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1089769` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089960` | FUN_01089920 | — | UNCONDITIONAL_CALL | Yes | Yes |
