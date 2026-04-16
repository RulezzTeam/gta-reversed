# Function: `FUN_00602050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602050` |
| **Signature** | `undefined FUN_00602050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x602050\n0x602057"]
    BB1["Block 1\n0x602059\n0x60205f"]
    BB2["Block 2\n0x602061\n0x60206c"]
    BB3["Block 3\n0x60206e\n0x602074"]
    BB4["Block 4\n0x60207a\n0x60207a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602050 | 0x602057 | 0 | 2 |
| 1 | 0x602059 | 0x60205f | 1 | 2 |
| 2 | 0x602061 | 0x60206c | 1 | 2 |
| 3 | 0x60206e | 0x602074 | 2 | 1 |
| 4 | 0x60207a | 0x60207a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00602050["FUN_00602050"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_00602050
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_00602050
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |
| `FUN_0046a000` | `—` | `0x46a000` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a272` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab544` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
