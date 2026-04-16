# Function: `FUN_006339b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6339b0` |
| **Signature** | `undefined FUN_006339b0(void)` |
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
    BB0["Block 0\n0x6339b0\n0x6339b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6339b0 | 0x6339b8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    FUN_006339b0["FUN_006339b0"]
    FUN_00618280_caller["FUN_00618280"]
    FUN_00618280_caller --> FUN_006339b0
    FUN_006182f0_caller["FUN_006182f0"]
    FUN_006182f0_caller --> FUN_006339b0
    FUN_00618330_caller["FUN_00618330"]
    FUN_00618330_caller --> FUN_006339b0
    FUN_006182b0_caller["FUN_006182b0"]
    FUN_006182b0_caller --> FUN_006339b0
    FUN_006181aa_caller["FUN_006181aa"]
    FUN_006181aa_caller --> FUN_006339b0
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_006339b0
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_006339b0
    FUN_006181d0_caller["FUN_006181d0"]
    FUN_006181d0_caller --> FUN_006339b0
    FUN_006188b0_caller["FUN_006188b0"]
    FUN_006188b0_caller --> FUN_006339b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618280` | `—` | `0x618280` |
| `FUN_006182f0` | `—` | `0x6182f0` |
| `FUN_00618330` | `—` | `0x618330` |
| `FUN_006182b0` | `—` | `0x6182b0` |
| `FUN_006181aa` | `—` | `0x6181aa` |
| `FUN_00618b66` | `—` | `0x618b66` |
| `FUN_00618970` | `—` | `0x618970` |
| `FUN_006181d0` | `—` | `0x6181d0` |
| `FUN_006188b0` | `—` | `0x6188b0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618a53` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618298` | FUN_00618280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6188eb` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6181c1` | FUN_006181aa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6181ec` | FUN_006181d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6182d5` | FUN_006182b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61830c` | FUN_006182f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61834f` | FUN_00618330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c37` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
