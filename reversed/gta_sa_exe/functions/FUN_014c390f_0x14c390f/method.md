# Function: `FUN_014c390f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c390f` |
| **Signature** | `undefined FUN_014c390f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14c390f\n0x14c393a"]
    BB1["Block 1\n0x14c393c\n0x14c3949"]
    BB2["Block 2\n0x14c394b\n0x14c3952"]
    BB3["Block 3\n0x14c3953\n0x14c3953"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c390f | 0x14c393a | 0 | 2 |
| 1 | 0x14c393c | 0x14c3949 | 1 | 2 |
| 2 | 0x14c394b | 0x14c3952 | 1 | 1 |
| 3 | 0x14c3953 | 0x14c3953 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14c37f6, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c390f["FUN_014c390f"]
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c390f
    FUN_014c37f6_callee["FUN_014c37f6"]
    FUN_014c390f -->|"call"| FUN_014c37f6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1f69` | `—` | `0x14c1f69` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c37f6` | `—` | `0x14c37f6` | `0x14c394d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c200f` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
