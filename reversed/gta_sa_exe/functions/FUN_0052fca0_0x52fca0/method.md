# Function: `FUN_0052fca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fca0` |
| **Signature** | `undefined FUN_0052fca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x52fca0\n0x52fcba"]
    BB1["Block 1\n0x52fcbc\n0x52fcbc"]
    BB2["Block 2\n0x52fcc0\n0x52fccd"]
    BB3["Block 3\n0x52fccf\n0x52fcd3"]
    BB4["Block 4\n0x52fcdf\n0x52fcdf"]
    BB5["Block 5\n0x52fcd5\n0x52fcdd"]
    BB6["Block 6\n0x52fce3\n0x52fcea"]
    BB7["Block 7\n0x52fcec\n0x52fcf0"]
    BB8["Block 8\n0x52fcfc\n0x52fcfc"]
    BB9["Block 9\n0x52fcf2\n0x52fcfa"]
    BB10["Block 10\n0x52fd00\n0x52fd09"]
    BB11["Block 11\n0x52fd0b\n0x52fd0b"]
    BB12["Block 12\n0x52fd0f\n0x52fd11"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fca0 | 0x52fcba | 0 | 2 |
| 1 | 0x52fcbc | 0x52fcbc | 1 | 1 |
| 2 | 0x52fcc0 | 0x52fccd | 2 | 2 |
| 3 | 0x52fccf | 0x52fcd3 | 1 | 2 |
| 4 | 0x52fcdf | 0x52fcdf | 1 | 1 |
| 5 | 0x52fcd5 | 0x52fcdd | 1 | 1 |
| 6 | 0x52fce3 | 0x52fcea | 3 | 2 |
| 7 | 0x52fcec | 0x52fcf0 | 1 | 2 |
| 8 | 0x52fcfc | 0x52fcfc | 1 | 1 |
| 9 | 0x52fcf2 | 0x52fcfa | 1 | 1 |
| 10 | 0x52fd00 | 0x52fd09 | 3 | 2 |
| 11 | 0x52fd0b | 0x52fd0b | 1 | 1 |
| 12 | 0x52fd0f | 0x52fd11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fca0["FUN_0052fca0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052fca0
    FUN_00530ed0_caller["FUN_00530ed0"]
    FUN_00530ed0_caller --> FUN_0052fca0
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052fca0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_005314a0` | `—` | `0x5314a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531299` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5313b2` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5315ea` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531027` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53104d` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
