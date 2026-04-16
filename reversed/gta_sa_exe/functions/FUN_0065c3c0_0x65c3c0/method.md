# Function: `FUN_0065c3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c3c0` |
| **Signature** | `undefined FUN_0065c3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x65c3c0\n0x65c3ce"]
    BB1["Block 1\n0x65c3d0\n0x65c3db"]
    BB2["Block 2\n0x65c3dd\n0x65c3e8"]
    BB3["Block 3\n0x65c3ea\n0x65c3f6"]
    BB4["Block 4\n0x65c41e\n0x65c425"]
    BB5["Block 5\n0x65c3f8\n0x65c41b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c3c0 | 0x65c3ce | 0 | 2 |
| 1 | 0x65c3d0 | 0x65c3db | 1 | 2 |
| 2 | 0x65c3dd | 0x65c3e8 | 1 | 2 |
| 3 | 0x65c3ea | 0x65c3f6 | 1 | 2 |
| 4 | 0x65c41e | 0x65c425 | 1 | 0 |
| 5 | 0x65c3f8 | 0x65c41b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | undefined1 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c3c0["FUN_0065c3c0"]
    FUN_0065c780_caller["FUN_0065c780"]
    FUN_0065c780_caller --> FUN_0065c3c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c780` | `—` | `0x65c780` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c898` | FUN_0065c780 | — | UNCONDITIONAL_CALL | Yes | Yes |
