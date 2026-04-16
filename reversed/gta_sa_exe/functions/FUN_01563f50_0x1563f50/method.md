# Function: `FUN_01563f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1563f50` |
| **Signature** | `undefined FUN_01563f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1563f50\n0x1563f57"]
    BB1["Block 1\n0x1563f59\n0x1563f66"]
    BB2["Block 2\n0x1563f68\n0x1563f6d"]
    BB3["Block 3\n0x1563f6f\n0x1563f7d"]
    BB4["Block 4\n0x1563f7f\n0x1563f82"]
    BB5["Block 5\n0x1563f85\n0x1563f9f"]
    BB6["Block 6\n0x1563fa1\n0x1563fa1"]
    BB7["Block 7\n0x1563fa4\n0x1563fa7"]
    BB8["Block 8\n0x1563fac\n0x1563fac"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1563f50 | 0x1563f57 | 0 | 2 |
| 1 | 0x1563f59 | 0x1563f66 | 1 | 2 |
| 2 | 0x1563f68 | 0x1563f6d | 1 | 2 |
| 3 | 0x1563f6f | 0x1563f7d | 1 | 2 |
| 4 | 0x1563f7f | 0x1563f82 | 1 | 1 |
| 5 | 0x1563f85 | 0x1563f9f | 3 | 2 |
| 6 | 0x1563fa1 | 0x1563fa1 | 1 | 1 |
| 7 | 0x1563fa4 | 0x1563fa7 | 2 | 1 |
| 8 | 0x1563fac | 0x1563fac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | char * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000002e, 4) |
| global_write | addr: (unique, 0x10000032, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000042, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01563f50["FUN_01563f50"]
    thunk_FUN_01563f50_caller["thunk_FUN_01563f50"]
    thunk_FUN_01563f50_caller --> FUN_01563f50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_01563f50` | `—` | `0x453000` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x453000` | thunk_FUN_01563f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
