# Function: `FUN_01484f8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484f8c` |
| **Signature** | `undefined FUN_01484f8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1484f8c\n0x1484f94"]
    BB1["Block 1\n0x1484f96\n0x1484f9a"]
    BB2["Block 2\n0x1484f9c\n0x1484f9e"]
    BB3["Block 3\n0x1484fa0\n0x1484fc9"]
    BB4["Block 4\n0x1484fcb\n0x1484fcd"]
    BB5["Block 5\n0x1484fd2\n0x1484fd5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484f8c | 0x1484f94 | 0 | 2 |
| 1 | 0x1484f96 | 0x1484f9a | 1 | 2 |
| 2 | 0x1484f9c | 0x1484f9e | 2 | 1 |
| 3 | 0x1484fa0 | 0x1484fc9 | 1 | 2 |
| 4 | 0x1484fcb | 0x1484fcd | 1 | 1 |
| 5 | 0x1484fd2 | 0x1484fd5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x10011044, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01484f8c["FUN_01484f8c"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_01484f8c
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> FUN_01484f8c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_01484f8c
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_01484f8c
    None_callee[""]
    FUN_01484f8c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_014870ac` | `—` | `0x14870ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1484fbc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484cac` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148746f` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148903d` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14891b5` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b2fc` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b542` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
