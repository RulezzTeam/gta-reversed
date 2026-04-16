# Function: `FUN_007074f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7074f0` |
| **Signature** | `undefined FUN_007074f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7074f0\n0x7074f5"]
    BB1["Block 1\n0x7074f7\n0x7074fc"]
    BB2["Block 2\n0x7074fe\n0x707500"]
    BB3["Block 3\n0x707502\n0x70750e"]
    BB4["Block 4\n0x707510\n0x70751c"]
    BB5["Block 5\n0x70751e\n0x707529"]
    BB6["Block 6\n0x70752b\n0x707536"]
    BB7["Block 7\n0x707538\n0x707538"]
    BB8["Block 8\n0x70753b\n0x707544"]
    BB9["Block 9\n0x707546\n0x707546"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7074f0 | 0x7074f5 | 0 | 1 |
| 1 | 0x7074f7 | 0x7074fc | 2 | 2 |
| 2 | 0x7074fe | 0x707500 | 1 | 2 |
| 3 | 0x707502 | 0x70750e | 2 | 2 |
| 4 | 0x707510 | 0x70751c | 1 | 2 |
| 5 | 0x70751e | 0x707529 | 1 | 2 |
| 6 | 0x70752b | 0x707536 | 1 | 2 |
| 7 | 0x707538 | 0x707538 | 1 | 1 |
| 8 | 0x70753b | 0x707544 | 6 | 2 |
| 9 | 0x707546 | 0x707546 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x472836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4ac34` | — | FUN_007074f0 | — | DATA | Yes | Yes |
