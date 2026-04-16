# Function: `FUN_00563950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563950` |
| **Signature** | `undefined FUN_00563950(void)` |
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
    BB0["Block 0\n0x563950\n0x56395b"]
    BB1["Block 1\n0x56395b\n0x56395b"]
    BB2["Block 2\n0x563960\n0x56398c"]
    BB3["Block 3\n0x56398c\n0x56398c"]
    BB4["Block 4\n0x563998\n0x5639c2"]
    BB5["Block 5\n0x5639cb\n0x5639ce"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563950 | 0x56395b | 0 | 1 |
| 1 | 0x56395b | 0x56395b | 2 | 2 |
| 2 | 0x563960 | 0x56398c | 1 | 1 |
| 3 | 0x56398c | 0x56398c | 2 | 2 |
| 4 | 0x563998 | 0x5639c2 | 1 | 1 |
| 5 | 0x5639cb | 0x5639ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563950["FUN_00563950"]
    FUN_005664a0_caller["FUN_005664a0"]
    FUN_005664a0_caller --> FUN_00563950
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005664a0` | `—` | `0x5664a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5664df` | FUN_005664a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5664e8` | FUN_005664a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
