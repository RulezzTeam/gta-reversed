# Function: `FUN_01094f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094f60` |
| **Signature** | `undefined FUN_01094f60(void)` |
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
    BB0["Block 0\n0x1094f60\n0x1094f6b"]
    BB1["Block 1\n0x1094f72\n0x1094f7f"]
    BB2["Block 2\n0x1094f89\n0x1094f89"]
    BB3["Block 3\n0x1094f81\n0x1094f87"]
    BB4["Block 4\n0x1094f6d\n0x1094f70"]
    BB5["Block 5\n0x1094f8c\n0x1094f8f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094f60 | 0x1094f6b | 0 | 2 |
| 1 | 0x1094f72 | 0x1094f7f | 1 | 2 |
| 2 | 0x1094f89 | 0x1094f89 | 1 | 1 |
| 3 | 0x1094f81 | 0x1094f87 | 1 | 1 |
| 4 | 0x1094f6d | 0x1094f70 | 1 | 1 |
| 5 | 0x1094f8c | 0x1094f8f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094f60["FUN_01094f60"]
    FUN_01095a70_caller["FUN_01095a70"]
    FUN_01095a70_caller --> FUN_01094f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095a70` | `—` | `0x1095a70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095a87` | FUN_01095a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
