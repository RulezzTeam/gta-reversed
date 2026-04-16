# Function: `FUN_00415950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415950` |
| **Signature** | `undefined FUN_00415950(void)` |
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
    BB0["Block 0\n0x415950\n0x4159e3"]
    BB1["Block 1\n0x415a03\n0x415a12"]
    BB2["Block 2\n0x415a14\n0x415a26"]
    BB3["Block 3\n0x4159e5\n0x4159ee"]
    BB4["Block 4\n0x415a27\n0x415a39"]
    BB5["Block 5\n0x4159f0\n0x415a02"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415950 | 0x4159e3 | 0 | 2 |
| 1 | 0x415a03 | 0x415a12 | 1 | 2 |
| 2 | 0x415a14 | 0x415a26 | 1 | 0 |
| 3 | 0x4159e5 | 0x4159ee | 1 | 2 |
| 4 | 0x415a27 | 0x415a39 | 2 | 0 |
| 5 | 0x4159f0 | 0x415a02 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418192` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
