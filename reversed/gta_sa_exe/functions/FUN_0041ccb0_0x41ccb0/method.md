# Function: `FUN_0041ccb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ccb0` |
| **Signature** | `undefined FUN_0041ccb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41ccb0\n0x41ccb5"]
    BB1["Block 1\n0x41ccd7\n0x41ccf3"]
    BB2["Block 2\n0x41ccb7\n0x41ccd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ccb0 | 0x41ccb5 | 0 | 2 |
| 1 | 0x41ccd7 | 0x41ccf3 | 1 | 0 |
| 2 | 0x41ccb7 | 0x41ccd4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041ccb0["FUN_0041ccb0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0041ccb0
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_0041ccb0
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0041ccb0
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_0041ccb0
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_0041ccb0
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_0041ccb0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0041ccb0
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_0041ccb0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0041ccb0
    FUN_00432420_caller["FUN_00432420"]
    FUN_00432420_caller --> FUN_0041ccb0
    FUN_00645cb0_caller["FUN_00645cb0"]
    FUN_00645cb0_caller --> FUN_0041ccb0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0041ccb0
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_0041ccb0
    FUN_0042d4f0_caller["FUN_0042d4f0"]
    FUN_0042d4f0_caller --> FUN_0041ccb0
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_0041ccb0
    FUN_006c3ef0_caller["FUN_006c3ef0"]
    FUN_006c3ef0_caller --> FUN_0041ccb0
    None_callee[""]
    FUN_0041ccb0 -->|"call"| None_callee
    None_callee[""]
    FUN_0041ccb0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00432420` | `—` | `0x432420` |
| `FUN_00645cb0` | `—` | `0x645cb0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042d4f0` | `—` | `0x42d4f0` |
| `FUN_00437c2e` | `—` | `0x437c2e` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x41ccde` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x41cce3` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523d25` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42566c` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c9c7` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5773` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4067` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645d2e` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645d74` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645d80` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645dd2` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871cd` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abbf7` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d61c` | FUN_0042d4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432562` | FUN_00432420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637b48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637bf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7215` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8a7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438202` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fe98` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505ddf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50622e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e4f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c561` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b278` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b2cd` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e49fd` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
