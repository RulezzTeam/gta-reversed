# Function: `FUN_00824e54`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824e54` |
| **Signature** | `undefined FUN_00824e54(void)` |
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
    BB0["Block 0\n0x824e54\n0x824e68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824e54 | 0x824e68 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00824e54["FUN_00824e54"]
    FUN_0078cd38_caller["FUN_0078cd38"]
    FUN_0078cd38_caller --> FUN_00824e54
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00824e54
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_00824e54
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_007732ad` | `—` | `0x7732ad` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77346a` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf7a` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795a6a` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795ad0` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795b0b` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767c60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769821` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
