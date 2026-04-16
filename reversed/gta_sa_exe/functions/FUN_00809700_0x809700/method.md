# Function: `FUN_00809700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809700` |
| **Signature** | `undefined FUN_00809700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x809700\n0x809707"]
    BB1["Block 1\n0x809707\n0x809707"]
    BB2["Block 2\n0x80970c\n0x80971a"]
    BB3["Block 3\n0x80971c\n0x809730"]
    BB4["Block 4\n0x809733\n0x809741"]
    BB5["Block 5\n0x809741\n0x809741"]
    BB6["Block 6\n0x809743\n0x809751"]
    BB7["Block 7\n0x809753\n0x809773"]
    BB8["Block 8\n0x809778\n0x809779"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809700 | 0x809707 | 0 | 1 |
| 1 | 0x809707 | 0x809707 | 2 | 2 |
| 2 | 0x80970c | 0x80971a | 1 | 2 |
| 3 | 0x80971c | 0x809730 | 1 | 1 |
| 4 | 0x809733 | 0x809741 | 2 | 1 |
| 5 | 0x809741 | 0x809741 | 2 | 2 |
| 6 | 0x809743 | 0x809751 | 1 | 1 |
| 7 | 0x809753 | 0x809773 | 1 | 1 |
| 8 | 0x809778 | 0x809779 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00809700["FUN_00809700"]
    FUN_00809550_caller["FUN_00809550"]
    FUN_00809550_caller --> FUN_00809700
    FUN_00809700_caller["FUN_00809700"]
    FUN_00809700_caller --> FUN_00809700
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00809700 -->|"call"| FUN_007f18b0_callee
    None_callee[""]
    FUN_00809700 --->|"indirect"| None_callee
    FUN_00809700_callee["FUN_00809700"]
    FUN_00809700 -->|"call"| FUN_00809700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00809550` | `—` | `0x809550` |
| `FUN_00809700` | `—` | `0x809700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x80972b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809747` | Yes | No |  |
| `FUN_00809700` | `—` | `0x809700` | `0x809763` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80962d` | FUN_00809550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809763` | FUN_00809700 | — | UNCONDITIONAL_CALL | Yes | Yes |
