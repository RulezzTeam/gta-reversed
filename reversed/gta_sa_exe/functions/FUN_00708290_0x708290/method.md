# Function: `FUN_00708290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708290` |
| **Signature** | `undefined FUN_00708290(void)` |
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
    BB0["Block 0\n0x708290\n0x7082a2"]
    BB1["Block 1\n0x7082a4\n0x7082a4"]
    BB2["Block 2\n0x7082a9\n0x7082bb"]
    BB3["Block 3\n0x7082bd\n0x7082bd"]
    BB4["Block 4\n0x7082c2\n0x7082f8"]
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
| 0 | 0x708290 | 0x7082a2 | 0 | 2 |
| 1 | 0x7082a4 | 0x7082a4 | 1 | 1 |
| 2 | 0x7082a9 | 0x7082bb | 2 | 2 |
| 3 | 0x7082bd | 0x7082bd | 1 | 1 |
| 4 | 0x7082c2 | 0x7082f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x707800, 8) |
| call_arg | callee: (ram, 0x707800, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00708290["FUN_00708290"]
    FUN_00709cf0_caller["FUN_00709cf0"]
    FUN_00709cf0_caller --> FUN_00708290
    FUN_00707800_callee["FUN_00707800"]
    FUN_00708290 -->|"call"| FUN_00707800_callee
    FUN_00707800_callee["FUN_00707800"]
    FUN_00708290 -->|"call"| FUN_00707800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00709cf0` | `—` | `0x709cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00707800` | `—` | `0x707800` | `0x7082a4` | No | No |  |
| `FUN_00707800` | `—` | `0x707800` | `0x7082bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x709e82` | FUN_00709cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b954` | — | FUN_00708290 | — | READ | Yes | Yes |
