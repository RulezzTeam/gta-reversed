# Function: `__errcode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162020` |
| **Signature** | `undefined __errcode(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __errcode

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1162020\n0x1162026"]
    BB1["Block 1\n0x116202c\n0x116202e"]
    BB2["Block 2\n0x1162034\n0x1162036"]
    BB3["Block 3\n0x116203c\n0x116203e"]
    BB4["Block 4\n0x1162044\n0x116204c"]
    BB5["Block 5\n0x1162040\n0x1162040"]
    BB6["Block 6\n0x1162038\n0x116203a"]
    BB7["Block 7\n0x1162030\n0x1162033"]
    BB8["Block 8\n0x1162028\n0x116202a"]
    BB9["Block 9\n0x1162042\n0x1162043"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162020 | 0x1162026 | 0 | 2 |
| 1 | 0x116202c | 0x116202e | 1 | 2 |
| 2 | 0x1162034 | 0x1162036 | 1 | 2 |
| 3 | 0x116203c | 0x116203e | 1 | 2 |
| 4 | 0x1162044 | 0x116204c | 1 | 0 |
| 5 | 0x1162040 | 0x1162040 | 1 | 1 |
| 6 | 0x1162038 | 0x116203a | 1 | 1 |
| 7 | 0x1162030 | 0x1162033 | 1 | 0 |
| 8 | 0x1162028 | 0x116202a | 1 | 1 |
| 9 | 0x1162042 | 0x1162043 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __errcode["__errcode"]
    __except1_caller["__except1"]
    __except1_caller --> __errcode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__except1` | `—` | `0x116213f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1162194` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
