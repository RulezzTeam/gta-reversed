# Function: `FUN_0078558d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78558d` |
| **Signature** | `undefined FUN_0078558d(void)` |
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
    BB0["Block 0\n0x78558d\n0x78559e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78558d | 0x78559e | 0 | 0 |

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
    FUN_0078558d["FUN_0078558d"]
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_0078558d
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_0078558d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00785b11` | `—` | `0x785b11` |
| `FUN_0078fc58` | `—` | `0x78fc58` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x785dde` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fcad` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
