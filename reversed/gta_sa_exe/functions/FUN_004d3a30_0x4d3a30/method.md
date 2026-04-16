# Function: `FUN_004d3a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3a30` |
| **Signature** | `undefined FUN_004d3a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3a30\n0x4d3a3f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3a30 | 0x4d3a3f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
    FUN_004d3a30["FUN_004d3a30"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004d3a30
    FUN_0061c7f0_caller["FUN_0061c7f0"]
    FUN_0061c7f0_caller --> FUN_004d3a30
    FUN_00627b20_caller["FUN_00627b20"]
    FUN_00627b20_caller --> FUN_004d3a30
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_004d3a30
    FUN_00692ff0_caller["FUN_00692ff0"]
    FUN_00692ff0_caller --> FUN_004d3a30
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_004d3a30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_0061c7f0` | `—` | `0x61c7f0` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_006098f0` | `—` | `0x6098f0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689b6c` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693045` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609ade` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609b85` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629aef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c81c` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c943` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627b37` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623cff` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
