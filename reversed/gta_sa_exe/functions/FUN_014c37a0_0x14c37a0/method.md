# Function: `FUN_014c37a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c37a0` |
| **Signature** | `undefined FUN_014c37a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14c37a0\n0x14c37bb"]
    BB1["Block 1\n0x14c37bd\n0x14c37c0"]
    BB2["Block 2\n0x14c37c5\n0x14c37cb"]
    BB3["Block 3\n0x14c37ed\n0x14c37f5"]
    BB4["Block 4\n0x14c37cd\n0x14c37ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c37a0 | 0x14c37bb | 0 | 2 |
| 1 | 0x14c37bd | 0x14c37c0 | 1 | 1 |
| 2 | 0x14c37c5 | 0x14c37cb | 2 | 2 |
| 3 | 0x14c37ed | 0x14c37f5 | 1 | 0 |
| 4 | 0x14c37cd | 0x14c37ec | 1 | 0 |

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
| call_arg | callee: (ram, 0x1000600c, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10006090, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c37a0["FUN_014c37a0"]
    FUN_014c37f6_caller["FUN_014c37f6"]
    FUN_014c37f6_caller --> FUN_014c37a0
    None_callee[""]
    FUN_014c37a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c37a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c37f6` | `—` | `0x14c37f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000600c, 4)` | `—` | `(ram, 0x1000600c, 4)` | `0x14c37af` | Yes | No |  |
| `(ram, 0x10006090, 4)` | `—` | `(ram, 0x10006090, 4)` | `0x14c37e5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c389b` | FUN_014c37f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
