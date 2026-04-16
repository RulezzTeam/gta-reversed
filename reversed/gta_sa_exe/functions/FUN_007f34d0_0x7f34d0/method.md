# Function: `FUN_007f34d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f34d0` |
| **Signature** | `undefined FUN_007f34d0(void)` |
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
    BB0["Block 0\n0x7f34d0\n0x7f34e9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f34d0 | 0x7f34e9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f34d0["FUN_007f34d0"]
    FUN_00731f20_caller["FUN_00731f20"]
    FUN_00731f20_caller --> FUN_007f34d0
    FUN_004c75aa_caller["FUN_004c75aa"]
    FUN_004c75aa_caller --> FUN_007f34d0
    FUN_004c75c0_caller["FUN_004c75c0"]
    FUN_004c75c0_caller --> FUN_007f34d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731f20` | `—` | `0x731f20` |
| `FUN_004c75aa` | `—` | `0x4c75aa` |
| `FUN_004c75c0` | `—` | `0x4c75c0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c75af` | FUN_004c75aa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75c6` | FUN_004c75c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731fda` | FUN_00731f20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f34d0 | — | READ | Yes | Yes |
