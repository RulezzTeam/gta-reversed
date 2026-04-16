# Function: `FUN_0050c160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c160` |
| **Signature** | `undefined FUN_0050c160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x50c160\n0x50c168"]
    BB1["Block 1\n0x50c17b\n0x50c183"]
    BB2["Block 2\n0x50c195\n0x50c199"]
    BB3["Block 3\n0x50c19b\n0x50c19b"]
    BB4["Block 4\n0x50c1a5\n0x50c1a8"]
    BB5["Block 5\n0x50c185\n0x50c192"]
    BB6["Block 6\n0x50c16a\n0x50c178"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c160 | 0x50c168 | 0 | 2 |
| 1 | 0x50c17b | 0x50c183 | 1 | 2 |
| 2 | 0x50c195 | 0x50c199 | 1 | 2 |
| 3 | 0x50c19b | 0x50c19b | 1 | 1 |
| 4 | 0x50c1a5 | 0x50c1a8 | 2 | 0 |
| 5 | 0x50c185 | 0x50c192 | 1 | 0 |
| 6 | 0x50c16a | 0x50c178 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c160["FUN_0050c160"]
    FUN_0050c1b0_caller["FUN_0050c1b0"]
    FUN_0050c1b0_caller --> FUN_0050c160
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050c1b0` | `—` | `0x50c1b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c1ca` | FUN_0050c1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48164b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
