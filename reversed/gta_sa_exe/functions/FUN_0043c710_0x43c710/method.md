# Function: `FUN_0043c710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c710` |
| **Signature** | `undefined FUN_0043c710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x43c710\n0x43c757"]
    BB1["Block 1\n0x43c763\n0x43c781"]
    BB2["Block 2\n0x43c759\n0x43c761"]
    BB3["Block 3\n0x43c785\n0x43c79a"]
    BB4["Block 4\n0x43c7a6\n0x43c7c4"]
    BB5["Block 5\n0x43c79c\n0x43c7a4"]
    BB6["Block 6\n0x43c7c8\n0x43c7d9"]
    BB7["Block 7\n0x43c7db\n0x43c7ea"]
    BB8["Block 8\n0x43c7ec\n0x43c7fb"]
    BB9["Block 9\n0x43c7fd\n0x43c801"]
    BB10["Block 10\n0x43c807\n0x43c814"]
    BB11["Block 11\n0x43c816\n0x43c818"]
    BB12["Block 12\n0x43c81e\n0x43c83e"]
    BB13["Block 13\n0x43c83f\n0x43c87f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c710 | 0x43c757 | 0 | 2 |
| 1 | 0x43c763 | 0x43c781 | 1 | 1 |
| 2 | 0x43c759 | 0x43c761 | 1 | 1 |
| 3 | 0x43c785 | 0x43c79a | 2 | 2 |
| 4 | 0x43c7a6 | 0x43c7c4 | 1 | 1 |
| 5 | 0x43c79c | 0x43c7a4 | 1 | 1 |
| 6 | 0x43c7c8 | 0x43c7d9 | 2 | 2 |
| 7 | 0x43c7db | 0x43c7ea | 1 | 2 |
| 8 | 0x43c7ec | 0x43c7fb | 1 | 2 |
| 9 | 0x43c7fd | 0x43c801 | 1 | 1 |
| 10 | 0x43c807 | 0x43c814 | 2 | 2 |
| 11 | 0x43c816 | 0x43c818 | 1 | 1 |
| 12 | 0x43c81e | 0x43c83e | 2 | 0 |
| 13 | 0x43c83f | 0x43c87f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0043c710["FUN_0043c710"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_0043c710
    FUN_0041b980_caller["FUN_0041b980"]
    FUN_0041b980_caller --> FUN_0043c710
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0043c710
    FUN_0043c660_callee["FUN_0043c660"]
    FUN_0043c710 -->|"call"| FUN_0043c660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_0041b980` | `—` | `0x41b980` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043c660` | `—` | `0x43c660` | `0x43c730` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41bc20` | FUN_0041b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ec4e` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4313f1` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
