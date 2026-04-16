# Function: `FUN_00751a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751a90` |
| **Signature** | `undefined FUN_00751a90(void)` |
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
    BB0["Block 0\n0x751a90\n0x751ac1"]
    BB1["Block 1\n0x751ac3\n0x751acd"]
    BB2["Block 2\n0x751ad6\n0x751adc"]
    BB3["Block 3\n0x751acf\n0x751ad5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751a90 | 0x751ac1 | 0 | 2 |
| 1 | 0x751ac3 | 0x751acd | 1 | 2 |
| 2 | 0x751ad6 | 0x751adc | 2 | 0 |
| 3 | 0x751acf | 0x751ad5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751a90["FUN_00751a90"]
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00751a90
    FUN_007357e0_caller["FUN_007357e0"]
    FUN_007357e0_caller --> FUN_00751a90
    FUN_00735bd0_caller["FUN_00735bd0"]
    FUN_00735bd0_caller --> FUN_00751a90
    FUN_00735d90_caller["FUN_00735d90"]
    FUN_00735d90_caller --> FUN_00751a90
    FUN_00735ef0_caller["FUN_00735ef0"]
    FUN_00735ef0_caller --> FUN_00751a90
    FUN_00735840_caller["FUN_00735840"]
    FUN_00735840_caller --> FUN_00751a90
    FUN_00735d50_caller["FUN_00735d50"]
    FUN_00735d50_caller --> FUN_00751a90
    FUN_007354e0_caller["FUN_007354e0"]
    FUN_007354e0_caller --> FUN_00751a90
    FUN_00735e70_caller["FUN_00735e70"]
    FUN_00735e70_caller --> FUN_00751a90
    FUN_00735c40_caller["FUN_00735c40"]
    FUN_00735c40_caller --> FUN_00751a90
    FUN_00735d30_caller["FUN_00735d30"]
    FUN_00735d30_caller --> FUN_00751a90
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_00751a90
    FUN_00735f70_caller["FUN_00735f70"]
    FUN_00735f70_caller --> FUN_00751a90
    FUN_00735f20_caller["FUN_00735f20"]
    FUN_00735f20_caller --> FUN_00751a90
    FUN_00735d70_caller["FUN_00735d70"]
    FUN_00735d70_caller --> FUN_00751a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_007357e0` | `—` | `0x7357e0` |
| `FUN_00735bd0` | `—` | `0x735bd0` |
| `FUN_00735d90` | `—` | `0x735d90` |
| `FUN_00735ef0` | `—` | `0x735ef0` |
| `FUN_00735840` | `—` | `0x735840` |
| `FUN_00735d50` | `—` | `0x735d50` |
| `FUN_007354e0` | `—` | `0x7354e0` |
| `FUN_00735e70` | `—` | `0x735e70` |
| `FUN_00735c40` | `—` | `0x735c40` |
| `FUN_00735d30` | `—` | `0x735d30` |
| `FUN_005ba520` | `—` | `0x5ba520` |
| `FUN_00735f70` | `—` | `0x735f70` |
| `FUN_00735f20` | `—` | `0x735f20` |
| `FUN_00735d70` | `—` | `0x735d70` |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7064a7` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735971` | FUN_00735840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735e21` | FUN_00735d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735e32` | FUN_00735d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735803` | FUN_007357e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735d3b` | FUN_00735d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735f9f` | FUN_00735f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735faf` | FUN_00735f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735efb` | FUN_00735ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735f0c` | FUN_00735ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735ed6` | FUN_00735e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735ee6` | FUN_00735e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba566` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba59e` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba64d` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735f4f` | FUN_00735f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735f5f` | FUN_00735f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7355d4` | FUN_007354e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735613` | FUN_007354e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c17` | FUN_00735bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c28` | FUN_00735bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c4b` | FUN_00735c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c5c` | FUN_00735c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735d5c` | FUN_00735d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735d7c` | FUN_00735d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
