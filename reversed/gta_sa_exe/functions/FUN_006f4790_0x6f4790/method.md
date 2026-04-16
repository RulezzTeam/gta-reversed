# Function: `FUN_006f4790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4790` |
| **Signature** | `undefined FUN_006f4790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4790\n0x6f47a5"]
    BB1["Block 1\n0x6f47c7\n0x6f47d1"]
    BB2["Block 2\n0x6f47d3\n0x6f47d3"]
    BB3["Block 3\n0x6f47a7\n0x6f47bb"]
    BB4["Block 4\n0x6f47d7\n0x6f47d7"]
    BB5["Block 5\n0x6f47bd\n0x6f47c4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4790 | 0x6f47a5 | 0 | 2 |
| 1 | 0x6f47c7 | 0x6f47d1 | 1 | 2 |
| 2 | 0x6f47d3 | 0x6f47d3 | 1 | 1 |
| 3 | 0x6f47a7 | 0x6f47bb | 1 | 2 |
| 4 | 0x6f47d7 | 0x6f47d7 | 3 | 0 |
| 5 | 0x6f47bd | 0x6f47c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4790["FUN_006f4790"]
    FUN_006c2320_caller["FUN_006c2320"]
    FUN_006c2320_caller --> FUN_006f4790
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_006f4790
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006f4790
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_006f4790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c2320` | `—` | `0x6c2320` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1673` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c235b` | FUN_006c2320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a35e1` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6ba9` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f645b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
