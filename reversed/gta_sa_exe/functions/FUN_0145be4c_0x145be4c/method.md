# Function: `FUN_0145be4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145be4c` |
| **Signature** | `undefined FUN_0145be4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145be4c\n0x145be53"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145be4c | 0x145be53 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145be4c["FUN_0145be4c"]
    FUN_0146083c_caller["FUN_0146083c"]
    FUN_0146083c_caller --> FUN_0145be4c
    FUN_0145daac_caller["FUN_0145daac"]
    FUN_0145daac_caller --> FUN_0145be4c
    FUN_0145bdfc_caller["FUN_0145bdfc"]
    FUN_0145bdfc_caller --> FUN_0145be4c
    FUN_01472b7c_caller["FUN_01472b7c"]
    FUN_01472b7c_caller --> FUN_0145be4c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146083c` | `—` | `0x146083c` |
| `FUN_0145daac` | `—` | `0x145daac` |
| `FUN_0145bdfc` | `—` | `0x145bdfc` |
| `FUN_01472b7c` | `—` | `0x1472b7c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145be0d` | FUN_0145bdfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dabd` | FUN_0145daac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472b9d` | FUN_01472b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460848` | FUN_0146083c | — | UNCONDITIONAL_CALL | Yes | Yes |
