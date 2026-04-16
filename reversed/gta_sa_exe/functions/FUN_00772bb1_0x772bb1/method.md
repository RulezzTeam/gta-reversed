# Function: `FUN_00772bb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x772bb1` |
| **Signature** | `undefined FUN_00772bb1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x772bb1\n0x772bc4"]
    BB1["Block 1\n0x772bd0\n0x772bd8"]
    BB2["Block 2\n0x772be4\n0x772beb"]
    BB3["Block 3\n0x772bed\n0x772bf1"]
    BB4["Block 4\n0x772bf3\n0x772bf6"]
    BB5["Block 5\n0x77301c\n0x77301f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x772bb1 | 0x772bc4 | 0 | 2 |
| 1 | 0x772bd0 | 0x772bd8 | 1 | 2 |
| 2 | 0x772be4 | 0x772beb | 1 | 2 |
| 3 | 0x772bed | 0x772bf1 | 1 | 1 |
| 4 | 0x772bf3 | 0x772bf6 | 2 | 0 |
| 5 | 0x77301c | 0x77301f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00772bb1["FUN_00772bb1"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_00772bb1
    FUN_007933a7_caller["FUN_007933a7"]
    FUN_007933a7_caller --> FUN_00772bb1
    None_callee[""]
    FUN_00772bb1 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00772bb1 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_007933a7` | `—` | `0x7933a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x772bf1` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x772bf6` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793418` | FUN_007933a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765302` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
