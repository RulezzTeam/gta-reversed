# Function: `FUN_01169b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169b80` |
| **Signature** | `undefined FUN_01169b80(void)` |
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
    BB0["Block 0\n0x1169b80\n0x1169b83"]
    BB1["Block 1\n0x1169b8e\n0x1169b94"]
    BB2["Block 2\n0x1169ba2\n0x1169ba3"]
    BB3["Block 3\n0x1169b85\n0x1169ba0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169b80 | 0x1169b83 | 0 | 1 |
| 1 | 0x1169b8e | 0x1169b94 | 2 | 2 |
| 2 | 0x1169ba2 | 0x1169ba3 | 1 | 0 |
| 3 | 0x1169b85 | 0x1169ba0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01169b80["FUN_01169b80"]
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_01169b80
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_01169b80
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_01169b80
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_01169b80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169acb` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169b31` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a445b` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a44c1` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108abfb` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ac61` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8f1b` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8f81` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
