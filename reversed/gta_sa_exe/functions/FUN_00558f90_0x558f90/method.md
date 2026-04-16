# Function: `FUN_00558f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558f90` |
| **Signature** | `undefined FUN_00558f90(void)` |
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
    BB0["Block 0\n0x558f90\n0x558f95"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558f90 | 0x558f95 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00558f90["FUN_00558f90"]
    FUN_005b9390_caller["FUN_005b9390"]
    FUN_005b9390_caller --> FUN_00558f90
    FUN_004e7f80_caller["FUN_004e7f80"]
    FUN_004e7f80_caller --> FUN_00558f90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9390` | `—` | `0x5b9390` |
| `FUN_004e7f80` | `—` | `0x4e7f80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7f91` | FUN_004e7f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b93af` | FUN_005b9390 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb78e58` | — | FUN_00558f90 | — | DATA | Yes | Yes |
