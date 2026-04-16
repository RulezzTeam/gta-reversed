# Function: `FUN_014877bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14877bc` |
| **Signature** | `undefined FUN_014877bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14877bc\n0x14877c8"]
    BB1["Block 1\n0x14877ca\n0x1487822"]
    BB2["Block 2\n0x148782b\n0x1487832"]
    BB3["Block 3\n0x148783d\n0x1487841"]
    BB4["Block 4\n0x1487876\n0x148787b"]
    BB5["Block 5\n0x1487843\n0x148785a"]
    BB6["Block 6\n0x148785c\n0x148787b"]
    BB7["Block 7\n0x1487834\n0x1487874"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14877bc | 0x14877c8 | 0 | 2 |
| 1 | 0x14877ca | 0x1487822 | 1 | 1 |
| 2 | 0x148782b | 0x1487832 | 2 | 1 |
| 3 | 0x148783d | 0x1487841 | 2 | 2 |
| 4 | 0x1487876 | 0x148787b | 1 | 0 |
| 5 | 0x1487843 | 0x148785a | 1 | 2 |
| 6 | 0x148785c | 0x148787b | 1 | 0 |
| 7 | 0x1487834 | 0x1487874 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011068, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014877bc["FUN_014877bc"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_014877bc
    None_callee[""]
    FUN_014877bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011068, 4)` | `—` | `(ram, 0x10011068, 4)` | `0x1487852` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148711d` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
