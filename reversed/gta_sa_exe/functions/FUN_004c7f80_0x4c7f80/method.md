# Function: `FUN_004c7f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7f80` |
| **Signature** | `undefined FUN_004c7f80(void)` |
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
    BB0["Block 0\n0x4c7f80\n0x4c7f88"]
    BB1["Block 1\n0x4c7f88\n0x4c7f88"]
    BB2["Block 2\n0x4c7f90\n0x4c7f98"]
    BB3["Block 3\n0x4c7f9a\n0x4c7f9a"]
    BB4["Block 4\n0x4c7f9b\n0x4c7fa0"]
    BB5["Block 5\n0x4c7fa2\n0x4c7fa2"]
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
| 0 | 0x4c7f80 | 0x4c7f88 | 0 | 1 |
| 1 | 0x4c7f88 | 0x4c7f88 | 2 | 2 |
| 2 | 0x4c7f90 | 0x4c7f98 | 1 | 2 |
| 3 | 0x4c7f9a | 0x4c7f9a | 1 | 1 |
| 4 | 0x4c7f9b | 0x4c7fa0 | 2 | 1 |
| 5 | 0x4c7fa2 | 0x4c7fa2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 3 |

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
    FUN_004c7f80["FUN_004c7f80"]
    FUN_004c7fb0_caller["FUN_004c7fb0"]
    FUN_004c7fb0_caller --> FUN_004c7f80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c7fb0` | `—` | `0x4c7fb0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7fc7` | FUN_004c7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7fea` | FUN_004c7fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
