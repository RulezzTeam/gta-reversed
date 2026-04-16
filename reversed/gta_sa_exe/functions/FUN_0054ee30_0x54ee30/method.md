# Function: `FUN_0054ee30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ee30` |
| **Signature** | `undefined FUN_0054ee30(void)` |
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
    BB0["Block 0\n0x54ee30\n0x54ee4d"]
    BB1["Block 1\n0x54ee4d\n0x54ee4d"]
    BB2["Block 2\n0x54ee60\n0x54ee92"]
    BB3["Block 3\n0x54ee95\n0x54ee96"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ee30 | 0x54ee4d | 0 | 1 |
| 1 | 0x54ee4d | 0x54ee4d | 2 | 2 |
| 2 | 0x54ee60 | 0x54ee92 | 1 | 1 |
| 3 | 0x54ee95 | 0x54ee96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054ee30["FUN_0054ee30"]
    FUN_005345d0_caller["FUN_005345d0"]
    FUN_005345d0_caller --> FUN_0054ee30
    None_callee[""]
    FUN_0054ee30 -->|"call"| None_callee
    None_callee[""]
    FUN_0054ee30 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005345d0` | `—` | `0x5345d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x54ee3e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x54ee47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5346cc` | FUN_005345d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
