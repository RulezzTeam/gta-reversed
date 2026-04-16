# Function: `FUN_00669d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669d50` |
| **Signature** | `undefined FUN_00669d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x669d50\n0x669d5c"]
    BB1["Block 1\n0x669d5e\n0x669d66"]
    BB2["Block 2\n0x669d68\n0x669d70"]
    BB3["Block 3\n0x669d72\n0x669d7a"]
    BB4["Block 4\n0x669d7c\n0x669d8e"]
    BB5["Block 5\n0x669d92\n0x669d92"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669d50 | 0x669d5c | 0 | 2 |
| 1 | 0x669d5e | 0x669d66 | 1 | 2 |
| 2 | 0x669d68 | 0x669d70 | 1 | 2 |
| 3 | 0x669d72 | 0x669d7a | 1 | 2 |
| 4 | 0x669d7c | 0x669d8e | 4 | 1 |
| 5 | 0x669d92 | 0x669d92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669d50["FUN_00669d50"]
    FUN_0065be00_caller["FUN_0065be00"]
    FUN_0065be00_caller --> FUN_00669d50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065be00` | `—` | `0x65be00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65be29` | FUN_0065be00 | — | UNCONDITIONAL_CALL | Yes | Yes |
