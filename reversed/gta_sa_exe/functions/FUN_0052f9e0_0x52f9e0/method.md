# Function: `FUN_0052f9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f9e0` |
| **Signature** | `undefined FUN_0052f9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52f9e0\n0x52f9f4"]
    BB1["Block 1\n0x52f9f6\n0x52f9f6"]
    BB2["Block 2\n0x52f9fc\n0x52fa03"]
    BB3["Block 3\n0x52fa05\n0x52fa05"]
    BB4["Block 4\n0x52fa0b\n0x52fa12"]
    BB5["Block 5\n0x52fa14\n0x52fa14"]
    BB6["Block 6\n0x52fa1a\n0x52fa1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f9e0 | 0x52f9f4 | 0 | 2 |
| 1 | 0x52f9f6 | 0x52f9f6 | 1 | 1 |
| 2 | 0x52f9fc | 0x52fa03 | 2 | 2 |
| 3 | 0x52fa05 | 0x52fa05 | 1 | 1 |
| 4 | 0x52fa0b | 0x52fa12 | 2 | 2 |
| 5 | 0x52fa14 | 0x52fa14 | 1 | 1 |
| 6 | 0x52fa1a | 0x52fa1b | 2 | 0 |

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
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f9e0["FUN_0052f9e0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052f9e0
    FUN_00530ed0_caller["FUN_00530ed0"]
    FUN_00530ed0_caller --> FUN_0052f9e0
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052f9e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_005314a0` | `—` | `0x5314a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531275` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531392` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5315ca` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53101f` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
