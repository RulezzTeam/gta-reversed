# Function: `FUN_004f60b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f60b0` |
| **Signature** | `undefined FUN_004f60b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f60b0\n0x4f60b0"]
    BB1["Block 1\n0x4f60b2\n0x4f60c5"]
    BB2["Block 2\n0x4f60c7\n0x4f60cc"]
    BB3["Block 3\n0x4f60ce\n0x4f60dd"]
    BB4["Block 4\n0x4f60df\n0x4f60e3"]
    BB5["Block 5\n0x4f6139\n0x4f613f"]
    BB6["Block 6\n0x4f60e5\n0x4f60f4"]
    BB7["Block 7\n0x4f60f6\n0x4f60f9"]
    BB8["Block 8\n0x4f6130\n0x4f6136"]
    BB9["Block 9\n0x4f60fb\n0x4f612d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f60b0 | 0x4f60b0 | 0 | 1 |
| 1 | 0x4f60b2 | 0x4f60c5 | 2 | 2 |
| 2 | 0x4f60c7 | 0x4f60cc | 1 | 2 |
| 3 | 0x4f60ce | 0x4f60dd | 2 | 2 |
| 4 | 0x4f60df | 0x4f60e3 | 1 | 2 |
| 5 | 0x4f6139 | 0x4f613f | 2 | 0 |
| 6 | 0x4f60e5 | 0x4f60f4 | 1 | 2 |
| 7 | 0x4f60f6 | 0x4f60f9 | 1 | 2 |
| 8 | 0x4f6130 | 0x4f6136 | 2 | 0 |
| 9 | 0x4f60fb | 0x4f612d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f60b0["FUN_004f60b0"]
    FUN_004ffdc0_caller["FUN_004ffdc0"]
    FUN_004ffdc0_caller --> FUN_004f60b0
    FUN_00500040_caller["FUN_00500040"]
    FUN_00500040_caller --> FUN_004f60b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` |
| `FUN_00500040` | `—` | `0x500040` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fff75` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5001eb` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
