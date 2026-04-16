# Function: `FUN_004f3b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3b30` |
| **Signature** | `undefined FUN_004f3b30(void)` |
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
    BB0["Block 0\n0x4f3b30\n0x4f3b36"]
    BB1["Block 1\n0x4f3b36\n0x4f3b36"]
    BB2["Block 2\n0x4f3b43\n0x4f3b45"]
    BB3["Block 3\n0x4f3b47\n0x4f3b49"]
    BB4["Block 4\n0x4f3b4b\n0x4f3b4f"]
    BB5["Block 5\n0x4f3b52\n0x4f3b52"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3b30 | 0x4f3b36 | 0 | 1 |
| 1 | 0x4f3b36 | 0x4f3b36 | 2 | 2 |
| 2 | 0x4f3b43 | 0x4f3b45 | 1 | 2 |
| 3 | 0x4f3b47 | 0x4f3b49 | 1 | 1 |
| 4 | 0x4f3b4b | 0x4f3b4f | 2 | 1 |
| 5 | 0x4f3b52 | 0x4f3b52 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000013, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3b30["FUN_004f3b30"]
    FUN_004f4320_caller["FUN_004f4320"]
    FUN_004f4320_caller --> FUN_004f3b30
    FUN_004f3d80_caller["FUN_004f3d80"]
    FUN_004f3d80_caller --> FUN_004f3b30
    FUN_004f3ca0_caller["FUN_004f3ca0"]
    FUN_004f3ca0_caller --> FUN_004f3b30
    FUN_004f4620_caller["FUN_004f4620"]
    FUN_004f4620_caller --> FUN_004f3b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f4320` | `—` | `0x4f4320` |
| `FUN_004f3d80` | `—` | `0x4f3d80` |
| `FUN_004f3ca0` | `—` | `0x4f3ca0` |
| `FUN_004f4620` | `—` | `0x4f4620` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f443e` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3d97` | FUN_004f3d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4658` | FUN_004f4620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3cba` | FUN_004f3ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
