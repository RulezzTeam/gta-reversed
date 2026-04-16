# Function: `FUN_004d6cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6cf0` |
| **Signature** | `undefined FUN_004d6cf0(void)` |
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
    BB0["Block 0\n0x4d6cf0\n0x4d6cf7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6cf0 | 0x4d6cf7 | 0 | 0 |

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
    FUN_004d6cf0["FUN_004d6cf0"]
    FUN_00507210_caller["FUN_00507210"]
    FUN_00507210_caller --> FUN_004d6cf0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004d6cf0
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004d6cf0
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004d6cf0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004d6cf0
    FUN_00507220_caller["FUN_00507220"]
    FUN_00507220_caller --> FUN_004d6cf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507210` | `—` | `0x507210` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_00507220` | `—` | `0x507220` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507cd6` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507237` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507264` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b07` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507215` | FUN_00507210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ec3` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fca` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
