# Function: `FUN_00730ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730ac0` |
| **Signature** | `undefined FUN_00730ac0(void)` |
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
    BB0["Block 0\n0x730ac0\n0x730ac9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730ac0 | 0x730ac9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730ac0["FUN_00730ac0"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00730ac0
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00730ac0
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00730ac0
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_00730ac0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00730ac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |
| `FUN_005ba400` | `—` | `0x5ba400` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c554` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7fd` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c92d` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba440` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf86c` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
