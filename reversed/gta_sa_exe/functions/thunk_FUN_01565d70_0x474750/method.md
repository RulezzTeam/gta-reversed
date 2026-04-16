# Function: `thunk_FUN_01565d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474750` |
| **Signature** | `undefined thunk_FUN_01565d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565d70` @ `0x1565d70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x474750\n0x1565d89"]
    BB1["Block 1\n0x1565d8c\n0x1565d92"]
    BB2["Block 2\n0x1565dca\n0x1565dcd"]
    BB3["Block 3\n0x1565dcf\n0x1565dcf"]
    BB4["Block 4\n0x1565d94\n0x1565d99"]
    BB5["Block 5\n0x1565d9b\n0x1565da1"]
    BB6["Block 6\n0x1565da3\n0x1565da5"]
    BB7["Block 7\n0x1565da7\n0x1565daf"]
    BB8["Block 8\n0x1565dbf\n0x1565dc1"]
    BB9["Block 9\n0x1565db1\n0x1565db9"]
    BB10["Block 10\n0x1565dbb\n0x1565dbd"]
    BB11["Block 11\n0x1565dc4\n0x1565dc6"]
    BB12["Block 12\n0x1565e15\n0x1565e1a"]
    BB13["Block 13\n0x1565dd3\n0x1565de5"]
    BB14["Block 14\n0x1565de7\n0x1565dea"]
    BB15["Block 15\n0x1565dec\n0x1565e06"]
    BB16["Block 16\n0x1565e0b\n0x1565e13"]
    BB17["Block 17\n0x1565e15\n0x1565e1a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474750 | 0x1565d89 | 0 | 1 |
| 1 | 0x1565d8c | 0x1565d92 | 2 | 2 |
| 2 | 0x1565dca | 0x1565dcd | 1 | 2 |
| 3 | 0x1565dcf | 0x1565dcf | 1 | 1 |
| 4 | 0x1565d94 | 0x1565d99 | 1 | 1 |
| 5 | 0x1565d9b | 0x1565da1 | 2 | 2 |
| 6 | 0x1565da3 | 0x1565da5 | 1 | 2 |
| 7 | 0x1565da7 | 0x1565daf | 1 | 2 |
| 8 | 0x1565dbf | 0x1565dc1 | 2 | 1 |
| 9 | 0x1565db1 | 0x1565db9 | 1 | 2 |
| 10 | 0x1565dbb | 0x1565dbd | 2 | 1 |
| 11 | 0x1565dc4 | 0x1565dc6 | 2 | 2 |
| 12 | 0x1565e15 | 0x1565e1a | 1 | 0 |
| 13 | 0x1565dd3 | 0x1565de5 | 3 | 2 |
| 14 | 0x1565de7 | 0x1565dea | 1 | 2 |
| 15 | 0x1565dec | 0x1565e06 | 1 | 1 |
| 16 | 0x1565e0b | 0x1565e13 | 2 | 2 |
| 17 | 0x1565e15 | 0x1565e1a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar7` | local | 3 |
| `iStack_4` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pbVar2` | local | 3 |
| `pbVar5` | local | 3 |
| `piVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475c31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565d70` | FUN_01565d70 | thunk_FUN_01565d70 | — | UNCONDITIONAL_JUMP | No | Yes |
