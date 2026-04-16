# Function: `FUN_00822380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822380` |
| **Signature** | `undefined FUN_00822380(void)` |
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
    BB0["Block 0\n0x822380\n0x822393"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822380 | 0x822393 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828f78, 8) |
| call_arg | callee: (ram, 0x82239d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822380["FUN_00822380"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_00822380
    FUN_0078cd38_caller["FUN_0078cd38"]
    FUN_0078cd38_caller --> FUN_00822380
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00822380
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_00822380
    FUN_0059c230_caller["FUN_0059c230"]
    FUN_0059c230_caller --> FUN_00822380
    FUN_004d00e0_caller["FUN_004d00e0"]
    FUN_004d00e0_caller --> FUN_00822380
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_00822380
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_00822380
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00822380
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_00822380
    FUN_00828f78_callee["FUN_00828f78"]
    FUN_00822380 -->|"call"| FUN_00828f78_callee
    FUN_0082239d_callee["FUN_0082239d"]
    FUN_00822380 -->|"call"| FUN_0082239d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_0059c230` | `—` | `0x59c230` |
| `FUN_004d00e0` | `—` | `0x4d00e0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_005a0b50` | `—` | `0x5a0b50` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_007732ad` | `—` | `0x7732ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00828f78` | `—` | `0x828f78` | `0x822386` | No | No |  |
| `FUN_0082239d` | `—` | `0x82239d` | `0x82238b` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53823c` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538269` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0121` | FUN_004d00e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521df5` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59c238` | FUN_0059c230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617aac` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7734f8` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d056` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795438` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769386` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9bee` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0cd6` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
