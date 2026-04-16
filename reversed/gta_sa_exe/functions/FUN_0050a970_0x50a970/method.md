# Function: `FUN_0050a970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a970` |
| **Signature** | `undefined FUN_0050a970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x50a970\n0x50a986"]
    BB1["Block 1\n0x50a988\n0x50a988"]
    BB2["Block 2\n0x50a98e\n0x50a9a5"]
    BB3["Block 3\n0x50a9b1\n0x50a9bc"]
    BB4["Block 4\n0x50a9be\n0x50a9c0"]
    BB5["Block 5\n0x50a9c6\n0x50a9d3"]
    BB6["Block 6\n0x50a9d5\n0x50a9e4"]
    BB7["Block 7\n0x50a9e7\n0x50a9e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a970 | 0x50a986 | 0 | 2 |
| 1 | 0x50a988 | 0x50a988 | 1 | 1 |
| 2 | 0x50a98e | 0x50a9a5 | 2 | 2 |
| 3 | 0x50a9b1 | 0x50a9bc | 1 | 2 |
| 4 | 0x50a9be | 0x50a9c0 | 1 | 1 |
| 5 | 0x50a9c6 | 0x50a9d3 | 3 | 2 |
| 6 | 0x50a9d5 | 0x50a9e4 | 1 | 1 |
| 7 | 0x50a9e7 | 0x50a9e7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 4 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a970["FUN_0050a970"]
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0050a970
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0050a970
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_0050a970
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0073aac0` | `—` | `0x73aac0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a40e` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ace2` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ed8f` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
