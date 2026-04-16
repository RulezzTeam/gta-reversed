# Function: `FUN_0055eb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55eb50` |
| **Signature** | `undefined FUN_0055eb50(void)` |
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
    BB0["Block 0\n0x55eb50\n0x55eb81"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55eb50 | 0x55eb81 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0055eb50["FUN_0055eb50"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0055eb50
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_0055eb50
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> FUN_0055eb50
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0055eb50
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_0055eb50
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_0055eb50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54bfdf` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c2a1` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c49c` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54caf6` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ccd4` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d2b3` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d433` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d507` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a54aa` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5934` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6baaef` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6badae` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb324` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb6ca` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b296b` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
