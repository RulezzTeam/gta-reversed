# Function: `FUN_004abdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abdc0` |
| **Signature** | `undefined FUN_004abdc0(void)` |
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
    BB0["Block 0\n0x4abdc0\n0x4abded"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abdc0 | 0x4abded | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004abdc0["FUN_004abdc0"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_004abdc0
    FUN_004b3a60_caller["FUN_004b3a60"]
    FUN_004b3a60_caller --> FUN_004abdc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b3bf3` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b42c5` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4320` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
