# Function: `FUN_0050ac25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ac25` |
| **Signature** | `undefined FUN_0050ac25(void)` |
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
    BB0["Block 0\n0x50ac25\n0x50ac53"]
    BB1["Block 1\n0x50ac55\n0x50ac58"]
    BB2["Block 2\n0x50ac5e\n0x50ac7d"]
    BB3["Block 3\n0x50ac83\n0x50ac83"]
    BB4["Block 4\n0x50ac89\n0x50ac92"]
    BB5["Block 5\n0x50ac94\n0x50ac9f"]
    BB6["Block 6\n0x50aca1\n0x50aca9"]
    BB7["Block 7\n0x50acb1\n0x50acba"]
    BB8["Block 8\n0x50acbc\n0x50acd9"]
    BB9["Block 9\n0x50acdb\n0x50acdd"]
    BB10["Block 10\n0x50ace3\n0x50acf4"]
    BB11["Block 11\n0x50acf7\n0x50ad08"]
    BB12["Block 12\n0x50ad0e\n0x50ad0e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ac25 | 0x50ac53 | 0 | 2 |
| 1 | 0x50ac55 | 0x50ac58 | 1 | 2 |
| 2 | 0x50ac5e | 0x50ac7d | 2 | 2 |
| 3 | 0x50ac83 | 0x50ac83 | 1 | 1 |
| 4 | 0x50ac89 | 0x50ac92 | 2 | 2 |
| 5 | 0x50ac94 | 0x50ac9f | 1 | 2 |
| 6 | 0x50aca1 | 0x50aca9 | 1 | 1 |
| 7 | 0x50acb1 | 0x50acba | 3 | 2 |
| 8 | 0x50acbc | 0x50acd9 | 1 | 2 |
| 9 | 0x50acdb | 0x50acdd | 1 | 1 |
| 10 | 0x50ace3 | 0x50acf4 | 2 | 0 |
| 11 | 0x50acf7 | 0x50ad08 | 1 | 1 |
| 12 | 0x50ad0e | 0x50ad0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 7 |
| `fVar3` | local | 3 |
| `in_DX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ac25["FUN_0050ac25"]
    FUN_0040116d_caller["FUN_0040116d"]
    FUN_0040116d_caller --> FUN_0050ac25
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040116d` | `—` | `0x40116d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401172` | FUN_0040116d | — | UNCONDITIONAL_CALL | Yes | Yes |
