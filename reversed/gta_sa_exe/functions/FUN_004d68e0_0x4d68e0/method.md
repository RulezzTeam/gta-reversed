# Function: `FUN_004d68e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d68e0` |
| **Signature** | `undefined FUN_004d68e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d68e0\n0x4d68f1"]
    BB1["Block 1\n0x4d68f1\n0x4d68f1"]
    BB2["Block 2\n0x4d68f7\n0x4d68fa"]
    BB3["Block 3\n0x4d6905\n0x4d6908"]
    BB4["Block 4\n0x4d68fc\n0x4d6900"]
    BB5["Block 5\n0x4d6902\n0x4d6904"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d68e0 | 0x4d68f1 | 0 | 1 |
| 1 | 0x4d68f1 | 0x4d68f1 | 2 | 2 |
| 2 | 0x4d68f7 | 0x4d68fa | 1 | 2 |
| 3 | 0x4d6905 | 0x4d6908 | 1 | 0 |
| 4 | 0x4d68fc | 0x4d6900 | 1 | 1 |
| 5 | 0x4d6902 | 0x4d6904 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d68e0["FUN_004d68e0"]
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_004d68e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bf20` | `—` | `0x61bf20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bf57` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c072` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
