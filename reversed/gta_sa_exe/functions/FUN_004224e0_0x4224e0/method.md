# Function: `FUN_004224e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4224e0` |
| **Signature** | `undefined FUN_004224e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4224e0\n0x4224ef"]
    BB1["Block 1\n0x4224ef\n0x4224ef"]
    BB2["Block 2\n0x4224f1\n0x422502"]
    BB3["Block 3\n0x42250f\n0x42250f"]
    BB4["Block 4\n0x422511\n0x422522"]
    BB5["Block 5\n0x422524\n0x42252f"]
    BB6["Block 6\n0x422531\n0x422531"]
    BB7["Block 7\n0x422533\n0x422544"]
    BB8["Block 8\n0x422546\n0x422548"]
    BB9["Block 9\n0x42254e\n0x42257b"]
    BB10["Block 10\n0x422582\n0x422586"]
    BB11["Block 11\n0x42257d\n0x422581"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4224e0 | 0x4224ef | 0 | 1 |
| 1 | 0x4224ef | 0x4224ef | 2 | 2 |
| 2 | 0x4224f1 | 0x422502 | 1 | 1 |
| 3 | 0x42250f | 0x42250f | 2 | 2 |
| 4 | 0x422511 | 0x422522 | 1 | 1 |
| 5 | 0x422524 | 0x42252f | 1 | 2 |
| 6 | 0x422531 | 0x422531 | 1 | 1 |
| 7 | 0x422533 | 0x422544 | 2 | 2 |
| 8 | 0x422546 | 0x422548 | 1 | 1 |
| 9 | 0x42254e | 0x42257b | 2 | 2 |
| 10 | 0x422582 | 0x422586 | 1 | 0 |
| 11 | 0x42257d | 0x422581 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 10 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004224e0["FUN_004224e0"]
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_004224e0
    FUN_00433280_caller["FUN_00433280"]
    FUN_00433280_caller --> FUN_004224e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00433280` | `—` | `0x433280` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x433488` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435461` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4354a8` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
