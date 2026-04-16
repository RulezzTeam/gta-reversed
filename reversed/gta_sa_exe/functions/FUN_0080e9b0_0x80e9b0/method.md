# Function: `FUN_0080e9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80e9b0` |
| **Signature** | `undefined FUN_0080e9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x80e9b0\n0x80e9b8"]
    BB1["Block 1\n0x80e9ba\n0x80e9bc"]
    BB2["Block 2\n0x80e9be\n0x80e9c0"]
    BB3["Block 3\n0x80e9c2\n0x80e9c4"]
    BB4["Block 4\n0x80e9c6\n0x80e9c8"]
    BB5["Block 5\n0x80e9ca\n0x80e9ce"]
    BB6["Block 6\n0x80e9d3\n0x80e9d8"]
    BB7["Block 7\n0x80e9d0\n0x80e9d2"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80e9b0 | 0x80e9b8 | 0 | 2 |
| 1 | 0x80e9ba | 0x80e9bc | 1 | 2 |
| 2 | 0x80e9be | 0x80e9c0 | 1 | 2 |
| 3 | 0x80e9c2 | 0x80e9c4 | 2 | 2 |
| 4 | 0x80e9c6 | 0x80e9c8 | 1 | 2 |
| 5 | 0x80e9ca | 0x80e9ce | 2 | 2 |
| 6 | 0x80e9d3 | 0x80e9d8 | 2 | 0 |
| 7 | 0x80e9d0 | 0x80e9d2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080e9b0["FUN_0080e9b0"]
    FUN_008030c0_caller["FUN_008030c0"]
    FUN_008030c0_caller --> FUN_0080e9b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008030c0` | `—` | `0x8030c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8030d9` | FUN_008030c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
