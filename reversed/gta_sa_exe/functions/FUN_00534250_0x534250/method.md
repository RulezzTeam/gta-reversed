# Function: `FUN_00534250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534250` |
| **Signature** | `undefined FUN_00534250(void)` |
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
    BB0["Block 0\n0x534250\n0x53428c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534250 | 0x53428c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5334f0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534250["FUN_00534250"]
    FUN_0041a990_caller["FUN_0041a990"]
    FUN_0041a990_caller --> FUN_00534250
    FUN_00699230_caller["FUN_00699230"]
    FUN_00699230_caller --> FUN_00534250
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_00534250
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_00534250
    FUN_00453060_caller["FUN_00453060"]
    FUN_00453060_caller --> FUN_00534250
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00534250
    FUN_00432420_caller["FUN_00432420"]
    FUN_00432420_caller --> FUN_00534250
    FUN_0041a820_caller["FUN_0041a820"]
    FUN_0041a820_caller --> FUN_00534250
    FUN_00517136_caller["FUN_00517136"]
    FUN_00517136_caller --> FUN_00534250
    FUN_0041ab20_caller["FUN_0041ab20"]
    FUN_0041ab20_caller --> FUN_00534250
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> FUN_00534250
    FUN_00453370_caller["FUN_00453370"]
    FUN_00453370_caller --> FUN_00534250
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> FUN_00534250
    FUN_0042d4f0_caller["FUN_0042d4f0"]
    FUN_0042d4f0_caller --> FUN_00534250
    FUN_00415320_caller["FUN_00415320"]
    FUN_00415320_caller --> FUN_00534250
    FUN_00612320_caller["FUN_00612320"]
    FUN_00612320_caller --> FUN_00534250
    FUN_00565000_caller["FUN_00565000"]
    FUN_00565000_caller --> FUN_00534250
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_00534250 -->|"call"| FUN_005334f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041a990` | `—` | `0x41a990` |
| `FUN_00699230` | `—` | `0x699230` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |
| `FUN_00453060` | `—` | `0x453060` |
| `FUN_00465680` | `—` | `0x465680` |
| `FUN_00432420` | `—` | `0x432420` |
| `FUN_0041a820` | `—` | `0x41a820` |
| `FUN_00517136` | `—` | `0x517136` |
| `FUN_0041ab20` | `—` | `0x41ab20` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_00453370` | `—` | `0x453370` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_0042d4f0` | `—` | `0x42d4f0` |
| `FUN_00415320` | `—` | `0x415320` |
| `FUN_00612320` | `—` | `0x612320` |
| `FUN_00565000` | `—` | `0x565000` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_0042d680` | `—` | `0x42d680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x53426a` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4657bd` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4153d6` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a8ff` | FUN_0041a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aa6a` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aa9a` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41abb9` | FUN_0041ab20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565041` | FUN_00565000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612333` | FUN_00612320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51730a` | FUN_00517136 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5662ac` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dfbb` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606a20` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624325` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624349` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699251` | FUN_00699230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d55a` | FUN_0042d4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432472` | FUN_00432420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5449bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d6d4` | FUN_0042d680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f5aa` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453192` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4531c6` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4531fc` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453238` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534af` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4534e3` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453519` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453555` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
