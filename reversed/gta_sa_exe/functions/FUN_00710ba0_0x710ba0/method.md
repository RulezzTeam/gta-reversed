# Function: `FUN_00710ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710ba0` |
| **Signature** | `undefined FUN_00710ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x710ba0\n0x710ba7"]
    BB1["Block 1\n0x710ba7\n0x710ba7"]
    BB2["Block 2\n0x710bb0\n0x710bb2"]
    BB3["Block 3\n0x710bbd\n0x710bbd"]
    BB4["Block 4\n0x710bb4\n0x710bb9"]
    BB5["Block 5\n0x710bbb\n0x710bbd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710ba0 | 0x710ba7 | 0 | 1 |
| 1 | 0x710ba7 | 0x710ba7 | 2 | 2 |
| 2 | 0x710bb0 | 0x710bb2 | 1 | 2 |
| 3 | 0x710bbd | 0x710bbd | 1 | 0 |
| 4 | 0x710bb4 | 0x710bb9 | 1 | 1 |
| 5 | 0x710bbb | 0x710bbd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00710ba0["FUN_00710ba0"]
    FUN_00711760_caller["FUN_00711760"]
    FUN_00711760_caller --> FUN_00710ba0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711760` | `—` | `0x711760` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7118c9` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc6a16c` | — | FUN_00710ba0 | — | READ | Yes | Yes |
