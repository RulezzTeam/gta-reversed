# Function: `FUN_012a36a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a36a0` |
| **Signature** | `undefined FUN_012a36a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a36a0\n0x12a36b6"]
    BB1["Block 1\n0x12a36c1\n0x12a36c5"]
    BB2["Block 2\n0x12a36d9\n0x12a36dc"]
    BB3["Block 3\n0x12a36b8\n0x12a36d7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a36a0 | 0x12a36b6 | 0 | 1 |
| 1 | 0x12a36c1 | 0x12a36c5 | 2 | 2 |
| 2 | 0x12a36d9 | 0x12a36dc | 1 | 0 |
| 3 | 0x12a36b8 | 0x12a36d7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a36a0["FUN_012a36a0"]
    FUN_012a3720_caller["FUN_012a3720"]
    FUN_012a3720_caller --> FUN_012a36a0
    FUN_012a37b0_caller["FUN_012a37b0"]
    FUN_012a37b0_caller --> FUN_012a36a0
    FUN_012a35c0_caller["FUN_012a35c0"]
    FUN_012a35c0_caller --> FUN_012a36a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3720` | `—` | `0x12a3720` |
| `FUN_012a37b0` | `—` | `0x12a37b0` |
| `FUN_012a35c0` | `—` | `0x12a35c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a35fd` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3620` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a375c` | FUN_012a3720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a37ec` | FUN_012a37b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
