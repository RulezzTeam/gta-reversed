# Function: `FUN_012aa010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa010` |
| **Signature** | `undefined FUN_012aa010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa010\n0x12aa01d"]
    BB1["Block 1\n0x12aa01f\n0x12aa023"]
    BB2["Block 2\n0x12aa029\n0x12aa046"]
    BB3["Block 3\n0x12aa025\n0x12aa027"]
    BB4["Block 4\n0x12aa048\n0x12aa04b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa010 | 0x12aa01d | 0 | 2 |
| 1 | 0x12aa01f | 0x12aa023 | 1 | 2 |
| 2 | 0x12aa029 | 0x12aa046 | 1 | 1 |
| 3 | 0x12aa025 | 0x12aa027 | 2 | 1 |
| 4 | 0x12aa048 | 0x12aa04b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa010["FUN_012aa010"]
    FUN_012aa050_caller["FUN_012aa050"]
    FUN_012aa050_caller --> FUN_012aa010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa050` | `—` | `0x12aa050` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa0f4` | FUN_012aa050 | — | UNCONDITIONAL_CALL | Yes | Yes |
