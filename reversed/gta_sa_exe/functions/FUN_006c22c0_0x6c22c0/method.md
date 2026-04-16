# Function: `FUN_006c22c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c22c0` |
| **Signature** | `undefined FUN_006c22c0(void)` |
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
    BB0["Block 0\n0x6c22c0\n0x6c22c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c22c0 | 0x6c22c4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c22c0["FUN_006c22c0"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006c22c0
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_006c22c0
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_006c22c0
    FUN_006d2460_caller["FUN_006d2460"]
    FUN_006d2460_caller --> FUN_006c22c0
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_006c22c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_006d2460` | `—` | `0x6d2460` |
| `FUN_006a7090` | `—` | `0x6a7090` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d24c8` | FUN_006d2460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a09b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a70b3` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a83fa` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b19a` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2d5` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48af73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
