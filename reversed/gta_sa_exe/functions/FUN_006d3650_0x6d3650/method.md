# Function: `FUN_006d3650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3650` |
| **Signature** | `undefined FUN_006d3650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3650\n0x6d3683"]
    BB1["Block 1\n0x6d3696\n0x6d369b"]
    BB2["Block 2\n0x6d36d6\n0x6d36e0"]
    BB3["Block 3\n0x6d36e2\n0x6d36ee"]
    BB4["Block 4\n0x6d369d\n0x6d369e"]
    BB5["Block 5\n0x6d36bb\n0x6d36c5"]
    BB6["Block 6\n0x6d36c7\n0x6d36d3"]
    BB7["Block 7\n0x6d36a0\n0x6d36a1"]
    BB8["Block 8\n0x6d36a3\n0x6d36aa"]
    BB9["Block 9\n0x6d36f1\n0x6d36f9"]
    BB10["Block 10\n0x6d36ac\n0x6d36b8"]
    BB11["Block 11\n0x6d3685\n0x6d3693"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3650 | 0x6d3683 | 0 | 2 |
| 1 | 0x6d3696 | 0x6d369b | 1 | 2 |
| 2 | 0x6d36d6 | 0x6d36e0 | 1 | 2 |
| 3 | 0x6d36e2 | 0x6d36ee | 1 | 0 |
| 4 | 0x6d369d | 0x6d369e | 1 | 2 |
| 5 | 0x6d36bb | 0x6d36c5 | 1 | 2 |
| 6 | 0x6d36c7 | 0x6d36d3 | 1 | 0 |
| 7 | 0x6d36a0 | 0x6d36a1 | 1 | 2 |
| 8 | 0x6d36a3 | 0x6d36aa | 1 | 2 |
| 9 | 0x6d36f1 | 0x6d36f9 | 4 | 0 |
| 10 | 0x6d36ac | 0x6d36b8 | 1 | 0 |
| 11 | 0x6d3685 | 0x6d3693 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x732250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3650["FUN_006d3650"]
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_006d3650
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006d3650 -->|"call"| FUN_00749b70_callee
    FUN_00732250_callee["FUN_00732250"]
    FUN_006d3650 -->|"call"| FUN_00732250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6d3675` | No | No |  |
| `FUN_00732250` | `—` | `0x732250` | `0x6d3686` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e337f` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
