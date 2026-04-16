# Function: `FUN_00808f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808f60` |
| **Signature** | `undefined FUN_00808f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x808f60\n0x808f9e"]
    BB1["Block 1\n0x808f9e\n0x808f9e"]
    BB2["Block 2\n0x808fa2\n0x808fad"]
    BB3["Block 3\n0x808faf\n0x808fb1"]
    BB4["Block 4\n0x808fb3\n0x808fc0"]
    BB5["Block 5\n0x808fc2\n0x808fc5"]
    BB6["Block 6\n0x808fc8\n0x808fd5"]
    BB7["Block 7\n0x808fd7\n0x808fda"]
    BB8["Block 8\n0x808fdd\n0x808fe6"]
    BB9["Block 9\n0x808fe8\n0x808fea"]
    BB10["Block 10\n0x808fec\n0x808ff7"]
    BB11["Block 11\n0x808ff9\n0x808ffc"]
    BB12["Block 12\n0x808fff\n0x80900a"]
    BB13["Block 13\n0x80900c\n0x80900f"]
    BB14["Block 14\n0x809018\n0x80901d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808f60 | 0x808f9e | 0 | 1 |
| 1 | 0x808f9e | 0x808f9e | 3 | 2 |
| 2 | 0x808fa2 | 0x808fad | 1 | 2 |
| 3 | 0x808faf | 0x808fb1 | 1 | 1 |
| 4 | 0x808fb3 | 0x808fc0 | 2 | 2 |
| 5 | 0x808fc2 | 0x808fc5 | 1 | 1 |
| 6 | 0x808fc8 | 0x808fd5 | 2 | 2 |
| 7 | 0x808fd7 | 0x808fda | 1 | 1 |
| 8 | 0x808fdd | 0x808fe6 | 2 | 2 |
| 9 | 0x808fe8 | 0x808fea | 1 | 1 |
| 10 | 0x808fec | 0x808ff7 | 2 | 2 |
| 11 | 0x808ff9 | 0x808ffc | 1 | 1 |
| 12 | 0x808fff | 0x80900a | 2 | 2 |
| 13 | 0x80900c | 0x80900f | 1 | 1 |
| 14 | 0x809018 | 0x80901d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 3 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_3 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808f60["FUN_00808f60"]
    FUN_0074c200_caller["FUN_0074c200"]
    FUN_0074c200_caller --> FUN_00808f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074c200` | `—` | `0x74c200` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c220` | FUN_0074c200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
