# Function: `FUN_007fc430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc430` |
| **Signature** | `undefined FUN_007fc430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc430\n0x7fc443"]
    BB1["Block 1\n0x7fc445\n0x7fc44c"]
    BB2["Block 2\n0x7fc45d\n0x7fc469"]
    BB3["Block 3\n0x7fc46e\n0x7fc46e"]
    BB4["Block 4\n0x7fc470\n0x7fc490"]
    BB5["Block 5\n0x7fc46e\n0x7fc46e"]
    BB6["Block 6\n0x7fc44e\n0x7fc452"]
    BB7["Block 7\n0x7fc454\n0x7fc45c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc430 | 0x7fc443 | 0 | 1 |
| 1 | 0x7fc445 | 0x7fc44c | 2 | 2 |
| 2 | 0x7fc45d | 0x7fc469 | 1 | 1 |
| 3 | 0x7fc46e | 0x7fc46e | 2 | 2 |
| 4 | 0x7fc470 | 0x7fc490 | 1 | 0 |
| 5 | 0x7fc46e | 0x7fc46e | 1 | 1 |
| 6 | 0x7fc44e | 0x7fc452 | 1 | 2 |
| 7 | 0x7fc454 | 0x7fc45c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 7 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 6 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc430["FUN_007fc430"]
    FUN_005da790_caller["FUN_005da790"]
    FUN_005da790_caller --> FUN_007fc430
    None_callee[""]
    FUN_007fc430 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da790` | `—` | `0x5da790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fc47e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5daaa4` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
