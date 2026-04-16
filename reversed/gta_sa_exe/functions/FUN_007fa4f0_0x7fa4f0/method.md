# Function: `FUN_007fa4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa4f0` |
| **Signature** | `undefined FUN_007fa4f0(void)` |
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
    BB0["Block 0\n0x7fa4f0\n0x7fa4fa"]
    BB1["Block 1\n0x7fa4fc\n0x7fa50d"]
    BB2["Block 2\n0x7fa50f\n0x7fa50f"]
    BB3["Block 3\n0x7fa514\n0x7fa514"]
    BB4["Block 4\n0x7fa516\n0x7fa519"]
    BB5["Block 5\n0x7fa514\n0x7fa514"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa4f0 | 0x7fa4fa | 0 | 2 |
| 1 | 0x7fa4fc | 0x7fa50d | 1 | 2 |
| 2 | 0x7fa50f | 0x7fa50f | 1 | 1 |
| 3 | 0x7fa514 | 0x7fa514 | 3 | 2 |
| 4 | 0x7fa516 | 0x7fa519 | 2 | 0 |
| 5 | 0x7fa514 | 0x7fa514 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa4f0["FUN_007fa4f0"]
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007fa4f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008149e0` | `—` | `0x8149e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x814a24` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
