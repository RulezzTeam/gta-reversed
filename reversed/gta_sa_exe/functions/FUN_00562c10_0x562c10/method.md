# Function: `FUN_00562c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562c10` |
| **Signature** | `undefined FUN_00562c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x562c10\n0x562c14"]
    BB1["Block 1\n0x562c16\n0x562c1d"]
    BB2["Block 2\n0x562c28\n0x562c36"]
    BB3["Block 3\n0x562c1f\n0x562c23"]
    BB4["Block 4\n0x562c25\n0x562c25"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562c10 | 0x562c14 | 0 | 1 |
| 1 | 0x562c16 | 0x562c1d | 2 | 2 |
| 2 | 0x562c28 | 0x562c36 | 1 | 0 |
| 3 | 0x562c1f | 0x562c23 | 1 | 2 |
| 4 | 0x562c25 | 0x562c25 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562c10["FUN_00562c10"]
    FUN_0068bd90_caller["FUN_0068bd90"]
    FUN_0068bd90_caller --> FUN_00562c10
    FUN_0068d880_caller["FUN_0068d880"]
    FUN_0068d880_caller --> FUN_00562c10
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_00562c10
    FUN_00563d00_caller["FUN_00563d00"]
    FUN_00563d00_caller --> FUN_00562c10
    FUN_005de0d0_caller["FUN_005de0d0"]
    FUN_005de0d0_caller --> FUN_00562c10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bd90` | `—` | `0x68bd90` |
| `FUN_0068d880` | `—` | `0x68d880` |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_005de0d0` | `—` | `0x5de0d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de116` | FUN_005de0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be35` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d8ce` | FUN_0068d880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bdaa` | FUN_0068bd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e88` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
