# Function: `FUN_012a7180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7180` |
| **Signature** | `undefined FUN_012a7180(void)` |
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
    BB0["Block 0\n0x12a7180\n0x12a7190"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7180 | 0x12a7190 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7180["FUN_012a7180"]
    FUN_01241a00_caller["FUN_01241a00"]
    FUN_01241a00_caller --> FUN_012a7180
    FUN_012419a0_caller["FUN_012419a0"]
    FUN_012419a0_caller --> FUN_012a7180
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_012a7180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241a00` | `—` | `0x1241a00` |
| `FUN_012419a0` | `—` | `0x12419a0` |
| `FUN_012a7040` | `—` | `0x12a7040` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7104` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a710e` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12419ac` | FUN_012419a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241a0c` | FUN_01241a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x154cb6c` | — | — | DATA | No | Yes |
| `0x154cb7c` | — | — | DATA | No | Yes |
