# Function: `FUN_0145dedc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dedc` |
| **Signature** | `undefined FUN_0145dedc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x145dedc\n0x145deef"]
    BB1["Block 1\n0x145def5\n0x145def5"]
    BB2["Block 2\n0x145def7\n0x145deff"]
    BB3["Block 3\n0x145df02\n0x145df02"]
    BB4["Block 4\n0x145df04\n0x145df0f"]
    BB5["Block 5\n0x145df12\n0x145df12"]
    BB6["Block 6\n0x145df14\n0x145df19"]
    BB7["Block 7\n0x145df12\n0x145df12"]
    BB8["Block 8\n0x145df02\n0x145df02"]
    BB9["Block 9\n0x145def5\n0x145def5"]
    BB0 -->|"fallthrough"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dedc | 0x145deef | 0 | 1 |
| 1 | 0x145def5 | 0x145def5 | 2 | 2 |
| 2 | 0x145def7 | 0x145deff | 1 | 1 |
| 3 | 0x145df02 | 0x145df02 | 2 | 2 |
| 4 | 0x145df04 | 0x145df0f | 1 | 1 |
| 5 | 0x145df12 | 0x145df12 | 2 | 2 |
| 6 | 0x145df14 | 0x145df19 | 1 | 0 |
| 7 | 0x145df12 | 0x145df12 | 1 | 1 |
| 8 | 0x145df02 | 0x145df02 | 1 | 1 |
| 9 | 0x145def5 | 0x145def5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puVar2` | local | 9 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dedc["FUN_0145dedc"]
    FUN_0145dcdc_caller["FUN_0145dcdc"]
    FUN_0145dcdc_caller --> FUN_0145dedc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145dcdc` | `—` | `0x145dcdc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145dcf1` | FUN_0145dcdc | — | UNCONDITIONAL_CALL | Yes | Yes |
