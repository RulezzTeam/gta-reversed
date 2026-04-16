# Function: `thunk_FUN_0156df60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481200` |
| **Signature** | `undefined thunk_FUN_0156df60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156df60` @ `0x156df60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x481200\n0x156df6e"]
    BB1["Block 1\n0x156df71\n0x156df73"]
    BB2["Block 2\n0x156df75\n0x156df7f"]
    BB3["Block 3\n0x156df85\n0x156df85"]
    BB4["Block 4\n0x156df81\n0x156df83"]
    BB5["Block 5\n0x156df86\n0x156df8a"]
    BB6["Block 6\n0x156df8c\n0x156df8e"]
    BB7["Block 7\n0x156dfa9\n0x156dfaf"]
    BB8["Block 8\n0x156dfb1\n0x156dfb1"]
    BB9["Block 9\n0x156dfb3\n0x156dfb5"]
    BB10["Block 10\n0x156dfb7\n0x156dfc3"]
    BB11["Block 11\n0x156dfc9\n0x156dfc9"]
    BB12["Block 12\n0x156dfc5\n0x156dfc7"]
    BB13["Block 13\n0x156dfca\n0x156dfce"]
    BB14["Block 14\n0x156dfd0\n0x156dfd2"]
    BB15["Block 15\n0x156dfd4\n0x156dfd7"]
    BB16["Block 16\n0x156df90\n0x156df96"]
    BB17["Block 17\n0x156df98\n0x156dfa8"]
    BB18["Block 18\n0x156dfdf\n0x156dfe0"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481200 | 0x156df6e | 0 | 2 |
| 1 | 0x156df71 | 0x156df73 | 2 | 2 |
| 2 | 0x156df75 | 0x156df7f | 1 | 2 |
| 3 | 0x156df85 | 0x156df85 | 1 | 1 |
| 4 | 0x156df81 | 0x156df83 | 1 | 1 |
| 5 | 0x156df86 | 0x156df8a | 2 | 2 |
| 6 | 0x156df8c | 0x156df8e | 1 | 2 |
| 7 | 0x156dfa9 | 0x156dfaf | 1 | 2 |
| 8 | 0x156dfb1 | 0x156dfb1 | 1 | 1 |
| 9 | 0x156dfb3 | 0x156dfb5 | 2 | 2 |
| 10 | 0x156dfb7 | 0x156dfc3 | 1 | 2 |
| 11 | 0x156dfc9 | 0x156dfc9 | 1 | 1 |
| 12 | 0x156dfc5 | 0x156dfc7 | 1 | 1 |
| 13 | 0x156dfca | 0x156dfce | 2 | 2 |
| 14 | 0x156dfd0 | 0x156dfd2 | 1 | 2 |
| 15 | 0x156dfd4 | 0x156dfd7 | 2 | 1 |
| 16 | 0x156df90 | 0x156df96 | 2 | 2 |
| 17 | 0x156df98 | 0x156dfa8 | 1 | 0 |
| 18 | 0x156dfdf | 0x156dfe0 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x483195` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156df60` | FUN_0156df60 | thunk_FUN_0156df60 | — | UNCONDITIONAL_JUMP | No | Yes |
