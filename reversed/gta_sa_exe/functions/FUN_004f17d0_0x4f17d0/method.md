# Function: `FUN_004f17d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f17d0` |
| **Signature** | `undefined FUN_004f17d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f17d0\n0x4f17da"]
    BB1["Block 1\n0x4f17dc\n0x4f17e6"]
    BB2["Block 2\n0x4f17e7\n0x4f17f8"]
    BB3["Block 3\n0x4f17fb\n0x4f17fd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f17d0 | 0x4f17da | 0 | 2 |
| 1 | 0x4f17dc | 0x4f17e6 | 1 | 1 |
| 2 | 0x4f17e7 | 0x4f17f8 | 2 | 2 |
| 3 | 0x4f17fb | 0x4f17fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | byte * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f17d0["FUN_004f17d0"]
    FUN_004dc210_caller["FUN_004dc210"]
    FUN_004dc210_caller --> FUN_004f17d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dc210` | `—` | `0x4dc210` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dc210` | FUN_004dc210 | — | UNCONDITIONAL_CALL | Yes | Yes |
