# Function: `FUN_0064fbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fbb0` |
| **Signature** | `undefined FUN_0064fbb0(void)` |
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
    BB0["Block 0\n0x64fbb0\n0x64fbee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fbb0 | 0x64fbee | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064fbb0["FUN_0064fbb0"]
    FUN_00648520_caller["FUN_00648520"]
    FUN_00648520_caller --> FUN_0064fbb0
    FUN_0063c340_caller["FUN_0063c340"]
    FUN_0063c340_caller --> FUN_0064fbb0
    FUN_0063d610_caller["FUN_0063d610"]
    FUN_0063d610_caller --> FUN_0064fbb0
    FUN_0063acc0_caller["FUN_0063acc0"]
    FUN_0063acc0_caller --> FUN_0064fbb0
    FUN_0063bae0_caller["FUN_0063bae0"]
    FUN_0063bae0_caller --> FUN_0064fbb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00648520` | `—` | `0x648520` |
| `FUN_0063c340` | `—` | `0x63c340` |
| `FUN_0063d610` | `—` | `0x63d610` |
| `FUN_0063acc0` | `—` | `0x63acc0` |
| `FUN_0063bae0` | `—` | `0x63bae0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63c408` | FUN_0063c340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bb3c` | FUN_0063bae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6d2` | FUN_0063d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64857c` | FUN_00648520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cc17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ad47` | FUN_0063acc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
