# Function: `FUN_00598360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598360` |
| **Signature** | `undefined FUN_00598360(void)` |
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
    BB0["Block 0\n0x598360\n0x59836b"]
    BB1["Block 1\n0x59836d\n0x598371"]
    BB2["Block 2\n0x598377\n0x598379"]
    BB3["Block 3\n0x598386\n0x598387"]
    BB4["Block 4\n0x59837b\n0x598381"]
    BB5["Block 5\n0x598383\n0x598387"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598360 | 0x59836b | 0 | 2 |
| 1 | 0x59836d | 0x598371 | 1 | 1 |
| 2 | 0x598377 | 0x598379 | 2 | 2 |
| 3 | 0x598386 | 0x598387 | 1 | 0 |
| 4 | 0x59837b | 0x598381 | 1 | 2 |
| 5 | 0x598383 | 0x598387 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598360["FUN_00598360"]
    FUN_0043e990_caller["FUN_0043e990"]
    FUN_0043e990_caller --> FUN_00598360
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043e990` | `—` | `0x43e990` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e9d9` | FUN_0043e990 | — | UNCONDITIONAL_CALL | Yes | Yes |
