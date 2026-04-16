# Function: `FUN_005725b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5725b0` |
| **Signature** | `undefined FUN_005725b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5725b0\n0x5725d3"]
    BB1["Block 1\n0x5725e7\n0x5725f2"]
    BB2["Block 2\n0x5725f4\n0x572600"]
    BB3["Block 3\n0x5725d5\n0x5725e5"]
    BB4["Block 4\n0x572604\n0x572604"]
    BB5["Block 5\n0x572608\n0x572613"]
    BB6["Block 6\n0x57263a\n0x572645"]
    BB7["Block 7\n0x572647\n0x572655"]
    BB8["Block 8\n0x572659\n0x57266b"]
    BB9["Block 9\n0x572615\n0x572639"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5725b0 | 0x5725d3 | 0 | 2 |
| 1 | 0x5725e7 | 0x5725f2 | 1 | 2 |
| 2 | 0x5725f4 | 0x572600 | 1 | 1 |
| 3 | 0x5725d5 | 0x5725e5 | 1 | 1 |
| 4 | 0x572604 | 0x572604 | 2 | 1 |
| 5 | 0x572608 | 0x572613 | 2 | 2 |
| 6 | 0x57263a | 0x572645 | 1 | 2 |
| 7 | 0x572647 | 0x572655 | 1 | 1 |
| 8 | 0x572659 | 0x57266b | 2 | 0 |
| 9 | 0x572615 | 0x572639 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 4 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005725b0["FUN_005725b0"]
    FUN_00443b00_caller["FUN_00443b00"]
    FUN_00443b00_caller --> FUN_005725b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00443b00` | `—` | `0x443b00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x443c22` | FUN_00443b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
